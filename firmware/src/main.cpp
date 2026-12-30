#include <Arduino.h>

void setup() {
  Serial.begin(115200);
  delay(200);
  Serial.println("ESP32D chess firmware booted.");
}

void loop() {
  // TODO: Wi-Fi polling and motion control loop
  delay(1000);
}