#include "web_app.h"
#include <WiFi.h>
#include <ESPmDNS.h>
#include "web_ui.h"

void WebApp::begin() {
#ifdef NO_WIFI
  Serial.println(F("[WIFI] Disabled (NO_WIFI build, sensor test only)"));
  return;
#endif
  WiFi.mode(WIFI_AP);
  WiFi.softAP(WIFI_AP_SSID, WIFI_AP_PASS);
  // Low TX power: the phone is within a few metres, and strong TX bursts add noise to the HX711.
  WiFi.setTxPower(WIFI_AP_TX_POWER);
  Serial.printf("[WIFI] AP \"%s\" started, open http://%s/\n", WIFI_AP_SSID,
                WiFi.softAPIP().toString().c_str());

  http_.on("/", HTTP_GET, [this]() { http_.send_P(200, "text/html", INDEX_HTML); });
  http_.onNotFound([this]() { http_.send(404, "text/plain", "Not found"); });
  // mDNS (Bonjour): http://scale.local/. Failure is non-fatal; the IP still works.
  if (MDNS.begin(WIFI_MDNS_HOST)) {
    MDNS.addService("http", "tcp", 80);
    Serial.printf("[WIFI] mDNS: http://%s.local/\n", WIFI_MDNS_HOST);
  } else {
    Serial.println(F("[WIFI] mDNS start failed"));
  }
  http_.begin();

  ws_.onEvent([this](uint8_t num, WStype_t type, uint8_t *payload, size_t length) {
    onWsEvent(num, type, payload, length);
  });
  ws_.begin();
}

void WebApp::loop(uint32_t now) {
#ifdef NO_WIFI
  (void)now;
  return;
#endif
  http_.handleClient();
  ws_.loop();
  // Heartbeat so the UI still gets state (and sees warnings) when no samples arrive.
  if (now - lastPublishMs_ >= 500) publish();
}

// Fixed-size JSON, no dynamic String. "g" is null until both tare and scale exist.
size_t WebApp::buildState(char *buf, size_t cap, const char *msg) {
  char g[16];
  if (sensor_.hasTare() && sensor_.hasScale()) snprintf(g, sizeof(g), "%.2f", sensor_.grams());
  else strcpy(g, "null");
  int n = snprintf(buf, cap,
                   "{\"raw\":%ld,\"net\":%ld,\"g\":%s,\"tare\":%d,\"scale\":%.4f,\"cal\":%u,\"calw\":%.1f,"
                   "\"ok\":%d,\"sig\":%d,\"msg\":\"%s\"}",
                   sensor_.raw(), sensor_.net(), g, sensor_.hasTare() ? 1 : 0,
                   sensor_.hasScale() ? sensor_.scale() : 0.0f,
                   (unsigned)sensor_.calState(), sensor_.calWeight(),
                   sensor_.healthy() ? 1 : 0, sensor_.signalOk() ? 1 : 0, msg ? msg : "");
  return n < 0 ? 0 : (n >= (int)cap ? cap - 1 : (size_t)n);
}

void WebApp::publish(const char *msg) {
#ifdef NO_WIFI
  (void)msg;
  return;
#endif
  lastPublishMs_ = millis();
  if (ws_.connectedClients() == 0) return;
  char buf[256];
  buildState(buf, sizeof(buf), msg);
  ws_.broadcastTXT(buf);
}

void WebApp::onWsEvent(uint8_t num, WStype_t type, uint8_t *payload, size_t length) {
  if (type == WStype_CONNECTED) {
    char buf[256];
    buildState(buf, sizeof(buf), "hello");
    ws_.sendTXT(num, buf);
  } else if (type == WStype_TEXT) {
    char cmd[32];
    size_t n = length < sizeof(cmd) - 1 ? length : sizeof(cmd) - 1;
    memcpy(cmd, payload, n);
    cmd[n] = 0;
    handleCommand(cmd);
  }
}

// Commands from the UI: "tare", "cal:<grams>", "calcancel".
void WebApp::handleCommand(const char *cmd) {
  if (strcmp(cmd, "tare") == 0) {
    if (sensor_.tareActive() || sensor_.calState() != CalState::Idle) return;
    Serial.println(F("[TARE] Requested from web UI"));
    sensor_.startTare(millis());
  } else if (strncmp(cmd, "cal:", 4) == 0) {
    float grams = atof(cmd + 4);
    if (grams > 0 && grams <= 5000 && sensor_.startCalibrate(millis(), grams)) {
      Serial.printf("[CAL] Requested from web UI: %.1f g. Keep the scale empty...\n", grams);
      publish("cal_started");
    }
  } else if (strcmp(cmd, "calcancel") == 0) {
    sensor_.cancelCalibrate();
    Serial.println(F("[CAL] Cancelled from web UI"));
    publish("cal_cancelled");
  }
}
