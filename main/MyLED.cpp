#include "MyLED.h"   // Include the class header

// Constructor: store pin number and configure it as output
MyLED::MyLED(int pin) {
  _pin = pin;
  _state = false;
  pinMode(_pin, OUTPUT);

#ifdef __AVR
  // Only for AVR boards (e.g., UNO)
  Serial.println("Running on AVR board...");
#else
  // For other boards (e.g., ESP32)
  Serial.println("Running on non-AVR board...");
#endif
}

// Method to turn the LED on
void MyLED::on() {
  digitalWrite(_pin, HIGH);
  _state = true;
  Serial.println("LED turned ON");
}

// Method to turn the LED off
void MyLED::off() {
  digitalWrite(_pin, LOW);
  _state = false;
  Serial.println("LED turned OFF");
}

// Method to toggle LED state
void MyLED::toggle() {
  _state = !_state;
  digitalWrite(_pin, _state ? HIGH : LOW);
  Serial.println(_state ? "LED is now ON" : "LED is now OFF");
}

