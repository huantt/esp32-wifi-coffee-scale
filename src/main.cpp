// WiFi coffee scale: Load Cell -> HX711 -> ESP32-S3 -> WiFi (AP) -> web UI, plus Serial debug.
// This file glues the pieces together: Serial command parser + printing, and event dispatch.
// HX711 logic is in sensor.cpp, WiFi/web in web_app.cpp.
// All printing uses fixed formats (no Arduino String) to avoid heap fragmentation.
#include <Arduino.h>
#include "sensor.h"
#include "web_app.h"
#include "diag.h"

static constexpr uint8_t kPinDout = 4;
static constexpr uint8_t kPinSck = 5;

static Sensor sensor(kPinDout, kPinSck);
static WebApp web(sensor);

// The sensor always samples (the web UI needs a live stream). `s`/`p` only control Serial logging.
static bool serialLog = false;

static void printHelp() {
  Serial.println(F("[HELP] Commands:"));
  Serial.println(F("  r  read raw once"));
  Serial.println(F("  s  start Serial logging of continuous samples"));
  Serial.println(F("  p  pause Serial logging"));
  Serial.println(F("  t  tare zero (average of several samples)"));
  Serial.println(F("  w<grams>  calibrate: empty scale, send e.g. w113 + Enter, then place the weight"));
  Serial.println(F("  d  wiring diagnostic (finds a faulty DT/SCK/power connection)"));
  Serial.println(F("  h  help"));
  Serial.println(F("  i  HX711 info"));
}

static void printInfo() {
  Serial.println(F("[INFO] HX711"));
  Serial.printf("  DOUT pin   : GPIO%u\n", sensor.dout());
  Serial.printf("  SCK pin    : GPIO%u\n", sensor.sck());
  Serial.println(F("  Gain       : 128 (channel A)"));
  Serial.printf("  Connected  : %s\n", sensor.connected() ? "yes" : "no");
  Serial.printf("  is_ready() : %s\n", sensor.isReady() ? "true" : "false");
  Serial.printf("  Signal     : %s\n", sensor.signalOk() ? "ok" : "INVALID (stuck 0/-1, check wiring)");
  Serial.printf("  Serial log : %s\n", serialLog ? "on" : "off");
  Serial.printf("  OK reads   : %lu\n", (unsigned long)sensor.okCount());
  Serial.printf("  Not ready  : %lu\n", (unsigned long)sensor.notReadyCount());
  if (sensor.hasTare()) Serial.printf("  Tare offset: %ld (raw)\n", sensor.tareOffset());
  else Serial.println(F("  Tare offset: not set"));
  if (sensor.hasScale()) Serial.printf("  Calibration: %.2f counts/g\n", sensor.scale());
  else Serial.println(F("  Calibration: not calibrated (use w<grams> or the web UI settings)"));
}

// Fixed buffer for the numeric argument of w<grams> (no dynamic String).
static char argBuf[12];
static uint8_t argLen = 0;
static bool inWeightArg = false;

static void finishWeightArg() {
  inWeightArg = false;
  argBuf[argLen] = 0;
  float g = atof(argBuf);
  argLen = 0;
  if (g <= 0 || g > 5000) { Serial.println(F("[CAL] Invalid weight, use e.g. w113")); return; }
  if (!sensor.startCalibrate(millis(), g)) { Serial.println(F("[CAL] Busy")); return; }
  Serial.printf("[CAL] %.1f g: keep the scale EMPTY now, then place the weight when told\n", g);
  web.publish("cal_started");
}

static void handleCommand(char c) {
  if (inWeightArg) {
    if (c == '\r' || c == '\n') finishWeightArg();
    else if ((isdigit((unsigned char)c) || c == '.') && argLen < sizeof(argBuf) - 1) argBuf[argLen++] = c;
    else { inWeightArg = false; argLen = 0; Serial.println(F("[CAL] Cancelled (digits only)")); }
    return;
  }
  switch (c) {
    case 'w': inWeightArg = true; argLen = 0; break;
    case 'r': {
      long v;
      if (sensor.readOnce(v)) Serial.printf("[RAW] %ld\n", v);
      else {
        Serial.println(F("[ERROR] HX711 not ready"));
        Serial.println(F("[DEBUG] Check DOUT, SCK, VCC and GND"));
      }
      break;
    }
    case 's': serialLog = true; Serial.println(F("[SENSOR] Serial logging on")); break;
    case 'p': serialLog = false; Serial.println(F("[SENSOR] Serial logging paused")); break;
    case 't':
      if (sensor.tareActive() || sensor.calState() != CalState::Idle) Serial.println(F("[TARE] Busy"));
      else {
        Serial.println(F("[TARE] Averaging samples, keep the scale still..."));
        sensor.startTare(millis());
      }
      break;
    case 'd':
      runWiringDiag(kPinDout, kPinSck);
      sensor.reinitPins();
      break;
    case 'h': printHelp(); break;
    case 'i': printInfo(); break;
    case '\r': case '\n': case ' ': break;  // ignore line endings
    default: Serial.printf("[CMD] Unknown '%c' (send h for help)\n", c); break;
  }
}

static void handleEvent(SensorEvent ev) {
  switch (ev) {
    case SensorEvent::Connected:
      Serial.println(F("[HX711] Connected"));
      Serial.println(F("[SENSOR] READY"));
      web.publish("connected");
      break;
    case SensorEvent::Recovered:
      Serial.println(F("[HX711] Signal recovered"));
      web.publish("recovered");
      break;
    case SensorEvent::Sample:
      web.publish();
      if (!serialLog) break;
      Serial.printf("[RAW] %ld | ready=1 min=%ld max=%ld delta=%ld ok=%lu notready=%lu",
                    sensor.raw(), sensor.winMin(), sensor.winMax(),
                    sensor.winMax() - sensor.winMin(),
                    (unsigned long)sensor.okCount(), (unsigned long)sensor.notReadyCount());
      if (sensor.hasTare()) Serial.printf(" net=%ld", sensor.net());
      if (sensor.hasTare() && sensor.hasScale()) Serial.printf(" g=%.2f", sensor.grams());
      if (!sensor.signalOk()) Serial.print(F(" SIGNAL-INVALID"));
      Serial.println();
      break;
    case SensorEvent::DoubleTap:
      Serial.println(F("[TAP] Double tap"));
      web.publish("tap");
      break;
    case SensorEvent::NotReady:
      Serial.println(F("[ERROR] HX711 not ready"));
      Serial.println(F("[DEBUG] Check DOUT, SCK, VCC and GND"));
      web.publish("not_ready");
      break;
    case SensorEvent::TareDone:
      Serial.printf("[TARE] Done, offset=%ld (raw)\n", sensor.tareOffset());
      web.publish("tare_done");
      break;
    case SensorEvent::TareTimeout:
      Serial.println(F("[ERROR] Tare timeout: HX711 not ready or signal invalid"));
      web.publish("tare_timeout");
      break;
    case SensorEvent::CalDone:
      Serial.printf("[CAL] Done: %.2f counts/g (saved to flash), scale zeroed\n", sensor.scale());
      web.publish("cal_done");
      break;
    case SensorEvent::CalTimeout:
      Serial.println(F("[ERROR] Calibration timeout: no stable load detected in 30 s"));
      web.publish("cal_timeout");
      break;
    case SensorEvent::None: break;
  }
}

void setup() {
  Serial.begin(115200);
  delay(500);  // short one-time delay so the host can attach to USB-CDC
  Serial.println(F("[BOOT] ESP32-S3 started"));
  Serial.println(F("[HX711] Initializing..."));
  sensor.begin();
  sensor.startSampling();
  web.begin();
  Serial.println(F("[HX711] Waiting for signal (send h for help)"));
}

void loop() {
  while (Serial.available()) handleCommand((char)Serial.read());
  uint32_t now = millis();
  handleEvent(sensor.update(now));
  // Zero the scale once after power-up (once the signal is valid and settled) so the UI shows
  // grams immediately. Tare is never persisted; the user can still re-tare any time.
  static bool bootTared = false;
  if (!bootTared && now > 2500 && sensor.healthy() && sensor.signalOk() && !sensor.tareActive() &&
      sensor.calState() == CalState::Idle) {
    bootTared = true;
    Serial.println(F("[TARE] Automatic tare after power-up"));
    sensor.startTare(now);
  }
  web.loop(now);
}
