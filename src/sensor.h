// HX711 sensor module: sampling, diagnostics, tare, calibration. No Serial / web logic here.
// Everything is non-blocking and driven by Sensor::update(millis()).
#pragma once
#include <Arduino.h>
#include <HX711.h>

enum class SensorEvent : uint8_t {
  None,
  Connected,    // first valid reading after boot
  Sample,       // new sample available (only while sampling is on)
  NotReady,     // HX711 has not responded for a while (rate-limited)
  Recovered,    // HX711 responds again after an error
  TareDone,
  TareTimeout,
  CalDone,      // calibration factor computed and saved
  CalTimeout,   // no stable load detected in time (or HX711 not ready)
  DoubleTap,    // two quick taps on the scale (the UI decides whether to tare)
};

// Calibration steps, exposed so the UI can guide the user.
enum class CalState : uint8_t {
  Idle = 0,
  Zeroing = 1,   // averaging the empty scale (zero reference)
  WaitLoad = 2,  // waiting for the user to place the known weight and for it to settle
};

// Fallback calibration factor in counts per gram, used only when flash has no saved factor.
// 0 = none (the scale then shows counts until calibrated). It was measured with the web UI / `w<grams>`
// and put the value here (can be negative, depending on the A+/A- wiring), or override with
// -DDEFAULT_SCALE_COUNTS_PER_G=702.06f in build_flags.
#ifndef DEFAULT_SCALE_COUNTS_PER_G
#define DEFAULT_SCALE_COUNTS_PER_G 714.03f  // measured by the user via web calibration, 2026-12-09
#endif

class Sensor {
 public:
  static constexpr uint32_t kSampleIntervalMs = 100;
  static constexpr uint32_t kWindowMs = 5000;        // min/max window
  static constexpr uint8_t  kFailsBeforeError = 10;  // 10 x 100ms = 1s w/o data
  static constexpr uint8_t  kTareSamples = 10;
  static constexpr uint32_t kTareTimeoutMs = 3000;

  // Calibration tuning (counts). Noise on this load cell is ~1-3k counts p-p.
  static constexpr uint8_t  kStableSamples = 15;     // 1.5 s of samples must be stable
  static constexpr long     kStableRange = 3000;     // max (max-min) inside the stable window
  static constexpr long     kLoadThreshold = 3000;   // min |mean - zero| to count as "loaded"
  static constexpr uint32_t kCalTimeoutMs = 30000;

  // Double-tap detection. A tap is a short upward spike (finger pressing down) that returns to the
  // baseline within a few samples; a real weight change stays and is therefore not a tap.
  static constexpr float    kTapMinG = 6.0f;         // spike height above the baseline (g)
  static constexpr float    kTapEndG = 2.5f;         // spike is over once back within this of the baseline
  static constexpr uint8_t  kTapMaxSamples = 4;      // longest spike (4 x 100 ms)
  static constexpr uint32_t kTapGapMs = 800;         // max time between the starts of the two taps
  static constexpr uint32_t kTapLockoutMs = 1500;    // ignore taps after a double tap

  // Junk readings (0, -1, all-ones) mean DT/SCK/VCC problems, not real data.
  static constexpr uint8_t  kBadBeforeInvalid = 5;

  Sensor(uint8_t doutPin, uint8_t sckPin) : dout_(doutPin), sck_(sckPin) {}

  void begin();
  // Re-apply pin setup after something else (the wiring diagnostic) changed the pin modes.
  void reinitPins() { hx_.begin(dout_, sck_, 128); }
  SensorEvent update(uint32_t now);

  void startSampling() { sampling_ = true; }
  void pauseSampling() { sampling_ = false; }
  bool sampling() const { return sampling_; }

  // One-off read. Returns false immediately if HX711 is not ready (never blocks).
  bool readOnce(long &raw);

  // Non-blocking tare: averages kTareSamples samples, times out after kTareTimeoutMs.
  void startTare(uint32_t now);
  bool tareActive() const { return avgActive_; }

  // Non-blocking calibration with a known weight:
  //  1. average the empty scale -> zero reference (also becomes the tare offset)
  //  2. wait until the reading is loaded and stable
  //  3. scale = (mean - zero) / grams  (counts per gram, may be negative), saved to NVS.
  bool startCalibrate(uint32_t now, float grams);
  void cancelCalibrate() { calState_ = CalState::Idle; }
  CalState calState() const { return calState_; }
  float calWeight() const { return calGrams_; }

  bool hasScale() const { return hasScale_; }
  float scale() const { return scale_; }
  // Weight in grams; only meaningful when hasTare() && hasScale().
  float grams() const { return hasScale_ ? (float)(raw_ - tareOffset_) / scale_ : 0.0f; }

  bool connected() const { return connected_; }
  bool healthy() const { return !inError_; }                    // HX711 responding
  bool signalOk() const { return badScore_ < kBadBeforeInvalid; }  // data looks real
  bool isReady() { return hx_.is_ready(); }
  long raw() const { return raw_; }
  long net() const { return raw_ - tareOffset_; }
  bool hasTare() const { return hasTare_; }
  long tareOffset() const { return tareOffset_; }
  long winMin() const { return winMin_; }
  long winMax() const { return winMax_; }
  uint32_t okCount() const { return okCount_; }
  uint32_t notReadyCount() const { return notReadyCount_; }
  uint8_t dout() const { return dout_; }
  uint8_t sck() const { return sck_; }

 private:
  void addToWindow(long v, uint32_t now);
  bool detectTap(long v, uint32_t now);  // true on the second tap of a double tap
  SensorEvent feedJobs(long v);  // feeds a valid sample to tare / calibration

  HX711 hx_;
  uint8_t dout_, sck_;

  bool sampling_ = false;
  bool connected_ = false;
  bool inError_ = false;
  uint32_t lastSampleMs_ = 0;
  uint32_t failStreak_ = 0;
  uint8_t badScore_ = 0;

  long raw_ = 0;
  uint32_t okCount_ = 0;
  uint32_t notReadyCount_ = 0;

  // 5s tumbling window
  uint32_t windowStartMs_ = 0;
  bool windowEmpty_ = true;
  long winMin_ = 0, winMax_ = 0;

  // Tare averaging job
  bool avgActive_ = false;
  uint32_t avgStartMs_ = 0;
  uint8_t avgCount_ = 0;
  int64_t avgSum_ = 0;
  bool hasTare_ = false;
  long tareOffset_ = 0;

  // Calibration job
  CalState calState_ = CalState::Idle;
  uint32_t calStartMs_ = 0;
  float calGrams_ = 0;
  uint8_t calCount_ = 0;
  int64_t calSum_ = 0;
  long calZero_ = 0;
  long ring_[kStableSamples] = {0};
  uint8_t ringPos_ = 0;
  uint8_t ringCount_ = 0;

  // Double-tap detector state
  bool tapInit_ = false;
  float tapBase_ = 0;          // slow-tracking baseline (raw counts), frozen during a spike
  bool inPulse_ = false;
  uint8_t pulseSamples_ = 0;
  uint32_t pulseStartMs_ = 0;
  bool firstTap_ = false;
  uint32_t firstTapMs_ = 0;
  uint32_t tapLockUntil_ = 0;

  bool hasScale_ = false;
  float scale_ = 0;  // counts per gram; loaded from NVS, never hardcoded
};
