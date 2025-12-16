#ifndef MYLED_H       // If not defined yet...
#define MYLED_H       // Now define it

#include <Arduino.h>  // Needed for pinMode, digitalWrite, and Serial

class MyLED {
  public:
    // Constructor
    MyLED(int pin);

    // Methods (class member functions)
    void on();
    void off();
    void toggle();

  private:
    int _pin;          // LED pin
    bool _state;       // Current LED state (on or off)
};

#endif  // End of header guard
