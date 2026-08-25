#include <Arduino.h>

const int Led = A4;

void setup() {
  pinMode(Led, OUTPUT);
}

void loop() {
  analogWrite(Led, 255);
  delay(1000);
  analogWrite(Led, 100);
  delay(1000);
}