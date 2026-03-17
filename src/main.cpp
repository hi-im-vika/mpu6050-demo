#include <Arduino.h>

/**
 * Pinout details:
 * SCL on GPIO5
 * SDA on GPIO6
 * INT on GPIO14
 */

// put function declarations here:
int myFunction(int, int);

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int result = myFunction(2, 3);
  Serial.printf("Hello! Function returns %d\n", result);
  delay(1000);
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}