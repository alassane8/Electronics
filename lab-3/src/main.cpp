#include <Arduino.h>

int readPin = A5;
// analogWrite 5V = 255 = 2 puissance 8
// analogRead 5V = 1023 = 2 puissance 10
// G

void setup() {
  pinMode(readPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  
  Serial.println(analogRead(readPin));
  delay(500);

}