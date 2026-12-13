// Wiring diagnostic for the HX711 pins. Blocks for ~1 s, so it only runs on an explicit
// user command (Serial `d`), never during normal sampling.
#pragma once
#include <Arduino.h>

// Prints the findings and a verdict to Serial. The caller must re-init the HX711 pins afterwards.
void runWiringDiag(uint8_t doutPin, uint8_t sckPin);
