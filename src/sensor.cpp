#include "sensor.h"
#include <Preferences.h>

static const char *kNvsNs = "scale";
static const char *kNvsKey = "k";

void Sensor::begin() {
  hx_.begin(dout_, sck_, 128);  // gain 128 = channel A
  lastSampleMs_ = millis();
  // Restore the calibration factor saved earlier.
  Preferences p;
  if (p.begin(kNvsNs, true)) {
    scale_ = p.getFloat(kNvsKey, 0.0f);
    hasScale_ = (scale_ != 0.0f);
    p.end();
  }
  // Nothing saved in flash: fall back to the compile-time default (if any).
  if (!hasScale_ && DEFAULT_SCALE_COUNTS_PER_G != 0.0f) {
    scale_ = DEFAULT_SCALE_COUNTS_PER_G;
    hasScale_ = true;
  }
  // Note: no tare here on purpose. Tare only on user command.
}

bool Sensor::readOnce(long &raw) {
  // HX711::read() blocks until ready, so is_ready() must be checked first.
  if (!hx_.is_ready()) return false;
  raw = hx_.read();
  return true;
}

void Sensor::startTare(uint32_t now) {
  if (avgActive_) return;
  avgActive_ = true;
  avgStartMs_ = now;
  avgCount_ = 0;
  avgSum_ = 0;
}

bool Sensor::startCalibrate(uint32_t now, float grams) {
  if (grams <= 0 || avgActive_ || calState_ != CalState::Idle) return false;
  calGrams_ = grams;
  calState_ = CalState::Zeroing;
  calStartMs_ = now;
  calCount_ = 0;
  calSum_ = 0;
  ringPos_ = ringCount_ = 0;
  return true;
}

void Sensor::addToWindow(long v, uint32_t now) {
  // Tumbling window: restart min/max every kWindowMs.
  if (windowEmpty_ || now - windowStartMs_ >= kWindowMs) {
    windowStartMs_ = now;
    winMin_ = winMax_ = v;
    windowEmpty_ = false;
    return;
  }
  if (v < winMin_) winMin_ = v;
  if (v > winMax_) winMax_ = v;
}

SensorEvent Sensor::feedJobs(long v) {
  if (avgActive_) {
    avgSum_ += v;
    if (++avgCount_ >= kTareSamples) {
      tareOffset_ = (long)(avgSum_ / kTareSamples);
      hasTare_ = true;
      avgActive_ = false;
      return SensorEvent::TareDone;
    }
  }

  if (calState_ == CalState::Zeroing) {
    calSum_ += v;
    if (++calCount_ >= kTareSamples) {
      calZero_ = (long)(calSum_ / kTareSamples);
      calState_ = CalState::WaitLoad;
      ringPos_ = ringCount_ = 0;
    }
  } else if (calState_ == CalState::WaitLoad) {
    // Sliding window of the latest kStableSamples readings.
    ring_[ringPos_] = v;
    ringPos_ = (ringPos_ + 1) % kStableSamples;
    if (ringCount_ < kStableSamples) ringCount_++;
    if (ringCount_ == kStableSamples) {
      long mn = ring_[0], mx = ring_[0];
      int64_t sum = 0;
      for (uint8_t i = 0; i < kStableSamples; i++) {
        if (ring_[i] < mn) mn = ring_[i];
        if (ring_[i] > mx) mx = ring_[i];
        sum += ring_[i];
      }
      long mean = (long)(sum / kStableSamples);
      // Loaded (far from the empty reference) AND settled (small spread).
      if (mx - mn < kStableRange && labs(mean - calZero_) > kLoadThreshold) {
        scale_ = (float)(mean - calZero_) / calGrams_;
        hasScale_ = true;
        tareOffset_ = calZero_;  // the empty reading becomes the zero
        hasTare_ = true;
        calState_ = CalState::Idle;
        Preferences p;
        if (p.begin(kNvsNs, false)) { p.putFloat(kNvsKey, scale_); p.end(); }
        return SensorEvent::CalDone;
      }
    }
  }
  return SensorEvent::None;
}

bool Sensor::detectTap(long v, uint32_t now) {
  if (!tapInit_) { tapBase_ = (float)v; tapInit_ = true; return false; }
  float dev = ((float)v - tapBase_) / scale_;  // grams; positive = load added (sign-safe)
  if (!inPulse_) {
    if (dev >= kTapMinG) {
      inPulse_ = true;
      pulseSamples_ = 1;
      pulseStartMs_ = now;
    } else {
      tapBase_ += 0.3f * ((float)v - tapBase_);  // follows slow drift and pours, ignores spikes
    }
    return false;
  }
  if (dev >= kTapEndG) {
    // Still up. Too long means a real weight change (cup placed): adopt it as the new baseline.
    if (++pulseSamples_ > kTapMaxSamples) {
      inPulse_ = false;
      firstTap_ = false;
      tapBase_ = (float)v;
    }
    return false;
  }
  // Spike over: it was a tap.
  inPulse_ = false;
  if (now < tapLockUntil_) return false;
  if (firstTap_ && pulseStartMs_ - firstTapMs_ <= kTapGapMs) {
    firstTap_ = false;
    tapLockUntil_ = now + kTapLockoutMs;
    return true;
  }
  firstTap_ = true;
  firstTapMs_ = pulseStartMs_;
  return false;
}

SensorEvent Sensor::update(uint32_t now) {
  if (now - lastSampleMs_ < kSampleIntervalMs) return SensorEvent::None;
  lastSampleMs_ = now;

  // Read when: sampling on, a job is running, or still probing for first connection.
  bool jobs = avgActive_ || calState_ != CalState::Idle;
  if (!(sampling_ || jobs || !connected_)) return SensorEvent::None;

  SensorEvent ev = SensorEvent::None;
  long v;
  if (readOnce(v)) {
    raw_ = v;
    okCount_++;
    addToWindow(v, now);
    failStreak_ = 0;

    // Junk looks like 0, -1 or all-ones patterns (1023, 65535, 1048575, 8388607...): what a
    // loose DT/SCK wire produces. Leaky score so junk mixed with a few odd values still trips.
    bool suspicious = (v == 0 || v == -1 || v == -8388608 || (v > 0 && ((v + 1) & v) == 0));
    if (suspicious) { if (badScore_ < 20) badScore_++; }
    else if (badScore_ > 0) badScore_--;

    if (!connected_) {
      connected_ = true;
      ev = SensorEvent::Connected;
    } else if (inError_) {
      ev = SensorEvent::Recovered;
    } else if (sampling_) {
      ev = SensorEvent::Sample;
    }
    inError_ = false;

    // Only real-looking data may feed tare / calibration.
    if (signalOk()) {
      bool idle = !avgActive_ && calState_ == CalState::Idle;
      if (idle && hasScale_) {
        if (detectTap(v, now) && (ev == SensorEvent::Sample || ev == SensorEvent::None)) ev = SensorEvent::DoubleTap;
      } else {
        tapInit_ = inPulse_ = firstTap_ = false;  // restart from a fresh baseline after a job
      }
      SensorEvent jobEv = feedJobs(v);
      if (jobEv != SensorEvent::None) return jobEv;
    }
  } else {
    notReadyCount_++;
    failStreak_++;
    // Report once after kFailsBeforeError, then every 20 more fails (~2s).
    if (failStreak_ >= kFailsBeforeError && (failStreak_ - kFailsBeforeError) % 20 == 0) {
      inError_ = true;
      ev = SensorEvent::NotReady;
    }
  }

  if (avgActive_ && now - avgStartMs_ >= kTareTimeoutMs) {
    avgActive_ = false;
    return SensorEvent::TareTimeout;
  }
  if (calState_ != CalState::Idle && now - calStartMs_ >= kCalTimeoutMs) {
    calState_ = CalState::Idle;
    return SensorEvent::CalTimeout;
  }
  return ev;
}
