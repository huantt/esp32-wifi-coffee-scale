#include "diag.h"

// Idea: a powered HX711 actively drives DT (low = data ready, high = converting), so DT does not
// follow our weak internal pull-up/pull-down. A floating DT follows the pull resistor.
// Holding SCK high for >60 us powers the chip down, which forces DT high: that proves
// VCC/GND are fine and SCK and DT both reach the chip.
// Bit-bang one 24-bit read with a configurable clock half-period. Returns false if DT never
// goes low. Used only here, to tell a marginal SCK signal (works slowly) from other faults.
static bool readBitBang(uint8_t dout, uint8_t sck, uint32_t halfUs, long &out) {
  pinMode(dout, INPUT);
  pinMode(sck, OUTPUT);
  digitalWrite(sck, LOW);
  uint32_t t0 = millis();
  while (digitalRead(dout) == HIGH) {
    if (millis() - t0 > 300) return false;
  }
  uint32_t v = 0;
  noInterrupts();
  for (int i = 0; i < 24; i++) {
    digitalWrite(sck, HIGH);
    if (halfUs) delayMicroseconds(halfUs);
    v = (v << 1) | (uint32_t)digitalRead(dout);
    digitalWrite(sck, LOW);
    if (halfUs) delayMicroseconds(halfUs);
  }
  digitalWrite(sck, HIGH);  // 25th pulse selects channel A, gain 128
  if (halfUs) delayMicroseconds(halfUs);
  digitalWrite(sck, LOW);
  interrupts();
  if (v & 0x800000) v |= 0xFF000000;
  out = (long)(int32_t)v;
  return true;
}

void runWiringDiag(uint8_t dout, uint8_t sck) {
  Serial.println(F("[DIAG] Wiring diagnostic (about 2 s)..."));

  pinMode(sck, OUTPUT);
  digitalWrite(sck, LOW);
  delay(300);  // let the chip settle with SCK low

  // 1) Does DT follow the pull resistor (floating) or is it driven by the chip?
  int followUp = 0, followDown = 0, upHigh = 0, downHigh = 0;
  for (int i = 0; i < 5; i++) {
    pinMode(dout, INPUT_PULLUP);
    delayMicroseconds(2000);
    int u = digitalRead(dout);
    pinMode(dout, INPUT_PULLDOWN);
    delayMicroseconds(2000);
    int d = digitalRead(dout);
    upHigh += u;
    downHigh += d;
    if (u == 1 && d == 0) followUp++;  // changed with the pull: not driven
    followDown += (u == d);
    delay(20);
  }
  bool floating = (followUp >= 4);
  Serial.printf("[DIAG] DT with pull-up reads high %d/5, with pull-down reads high %d/5 -> %s\n",
                upHigh, downHigh, floating ? "FLOATING (not driven by HX711)" : "driven by something");

  // 2) Power-down test: SCK high > 60 us must drive DT high even against a pull-down.
  pinMode(dout, INPUT_PULLDOWN);
  digitalWrite(sck, HIGH);
  delayMicroseconds(300);
  int pdHigh = 0;
  for (int i = 0; i < 10; i++) { pdHigh += digitalRead(dout); delayMicroseconds(50); }
  digitalWrite(sck, LOW);  // wake the chip again
  Serial.printf("[DIAG] SCK high (power-down): DT reads high %d/10 (expect 10 if all is wired)\n", pdHigh);

  // 3) Same read with fast and slow clocks. Junk when fast but sane when slow = marginal SCK
  //    (loose contact, long wire, cold solder joint on SCK).
  int junk = 0, total = 0;
  const uint32_t speeds[2] = {1, 25};
  for (int k = 0; k < 2; k++) {
    Serial.printf("[DIAG] Read with %lu us clock:", (unsigned long)speeds[k]);
    for (int i = 0; i < 5; i++) {
      long v;
      if (readBitBang(dout, sck, speeds[k], v)) {
        Serial.printf(" %ld", v);
        total++;
        if (v == 0 || v == -1 || (v > 0 && ((v + 1) & v) == 0)) junk++;
      }
      else Serial.print(F(" (DT never ready)"));
      delay(120);
    }
    Serial.println();
  }

  // Verdict
  bool powerDownWorks = (pdHigh >= 8);
  if (total > 0 && junk * 2 > total) {
    Serial.println(F("[DIAG] FAIL: DC levels look fine, but the data bits are junk (all-ones patterns)."));
    Serial.println(F("[DIAG] The clock/data signal is damaged even with slow clocks. Check with a multimeter:"));
    Serial.println(F("[DIAG] continuity DT<->GPIO4 and SCK<->GPIO5, and NO continuity between DT, SCK,"));
    Serial.println(F("[DIAG] VCC and GND. Re-solder DT/SCK joints on the module and the ESP32 header."));
  } else if (!floating && powerDownWorks) {
    Serial.println(F("[DIAG] OK: HX711 is powered, SCK and DT both reach the chip."));
    Serial.println(F("[DIAG] If data is still junk: check E+/E-/A+/A- on the load cell side, or loose contact."));
  } else if (floating) {
    Serial.println(F("[DIAG] FAIL: DT is not driven by the HX711."));
    Serial.println(F("[DIAG] Suspects, in order: HX711 has no power (VCC or GND open on the module),"));
    Serial.println(F("[DIAG] DT wire/solder open between module and GPIO4. Measure VCC-GND on the module"));
    Serial.println(F("[DIAG] (should be ~3.3 V) and check continuity of DT to GPIO4."));
  } else {
    Serial.println(F("[DIAG] FAIL: DT is driven but SCK does not power the chip down."));
    Serial.println(F("[DIAG] Suspect SCK: open/loose between module SCK and GPIO5, or DT shorted to GND/3V3."));
  }
}
