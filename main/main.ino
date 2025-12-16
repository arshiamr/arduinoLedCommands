#include "MyLED.h"

MyLED led(13);

void setup() {
  Serial.begin(9600);
  led.on(); 
  Serial.println("Arduino is ready. Waiting for commands (on/off)...");
}

void loop() {
  if (Serial.available() > 0) {
    String command = Serial.readStringUntil('\n');
    
    if (command == "on") {
      led.on();
    } else if (command == "off") {
      led.off();
    } else {
      Serial.println("Invalid command! Please use: on, off.");
    }
  }
}