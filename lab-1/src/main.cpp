#include <Arduino.h>

const int led=3;
int s_morse_code();
int o_morse_code();

void setup() {
  pinMode(led, OUTPUT);
  int s_morse_code();
  int o_morse_code();
}

void loop() {
  s_morse_code();
  o_morse_code();
  s_morse_code();
  delay(5000);
}

int s_morse_code() {
  for(int i = 0; i < 3 ; i ++){
    digitalWrite(led,HIGH);
    delay(500);
    digitalWrite(led,LOW);
    delay(1000);
  }
}

int o_morse_code() {
  for(int i = 0; i < 3; i ++){
    digitalWrite(led,HIGH);
    delay(2000);
    digitalWrite(led,LOW);
    delay(1000);
  }
}