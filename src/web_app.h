// WiFi access point + HTTP (UI page) + WebSocket (live data and commands).
// Uses the Sensor through its public API only; it never touches the HX711 directly.
#pragma once
#include <Arduino.h>
#include <WebServer.h>
#include <WebSocketsServer.h>
#include "sensor.h"

// Access point credentials (WPA2 needs a password of at least 8 characters).
#ifndef WIFI_AP_SSID
#define WIFI_AP_SSID "WifiScale"
#endif
#ifndef WIFI_AP_PASS
#define WIFI_AP_PASS "12345678"
#endif

// mDNS name: the UI is reachable at http://<host>.local/ (the IP 192.168.4.1 always works too).
#ifndef WIFI_MDNS_HOST
#define WIFI_MDNS_HOST "scale"
#endif

#ifndef WIFI_AP_TX_POWER
#define WIFI_AP_TX_POWER WIFI_POWER_5dBm
#endif

class WebApp {
 public:
  explicit WebApp(Sensor &sensor) : sensor_(sensor), http_(80), ws_(81) {}

  void begin();
  void loop(uint32_t now);

  // Broadcast the current sensor state as JSON. `msg` is an optional event tag
  // (tare_done, cal_done, ...) that the UI reacts to.
  void publish(const char *msg = nullptr);

 private:
  void onWsEvent(uint8_t num, WStype_t type, uint8_t *payload, size_t length);
  void handleCommand(const char *cmd);
  size_t buildState(char *buf, size_t cap, const char *msg);

  Sensor &sensor_;
  WebServer http_;
  WebSocketsServer ws_;
  uint32_t lastPublishMs_ = 0;
};
