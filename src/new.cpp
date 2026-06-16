#include <Arduino.h>
#include <cstdint>
#define LED_PIN 48
//Блимання через 1 пін

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  
 
  for(size_t i = 0; i < 6;i++){
    digitalWrite(LED_PIN, HIGH);
    delay(300);
    digitalWrite(LED_PIN, LOW);
    delay(300);
  }
  for(size_t i = 0; i < 6; i++){
    digitalWrite(LED_PIN, HIGH);
    delay(400);
    digitalWrite(LED_PIN, LOW);
    delay(400);   
  }
}

