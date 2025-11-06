/*  Button.h
    Author: Jaxson Hayes Brown
    Description: Header file of the Button Component class in Simon Says project. 
*/

#include "Component.h"
#include <Arduino.h>
#ifndef BUTTON_H
#define BUTTON_H

class Button : public Component // Button class that inherits from Component class
{
  private:
  bool lastState;     // stores the buttons previous state
  unsigned long lastDebounceTime; // stores how long (in ms) inbetween each button press
  static const unsigned long debounceDelay = 50;  // an unchanging value for time that we will use in debounce logic
  public:
  Button(int n, int id) // constructor
  {
    SetID(id);
    SetPin(n);
    SetState(0);
    InitPin(INPUT);

    lastState = false;
    lastDebounceTime = 0;
  }
  bool DebounceInput();
  int ReadInput();
};

#endif