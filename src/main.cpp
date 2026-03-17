#include <Arduino.h>

/**
 * Pinout details:
 * SCL on GPIO5
 * SDA on GPIO6
 * INT on GPIO14
 */

void setup() {
  Serial.begin(9600);
}

void loop() {
  delay(1000);
}