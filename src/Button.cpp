/*  Button.cpp
    Author: Jaxson Hayes Brown
    Description: Implementation file of the Button Component class in Simon Says project. 
*/

#include "Component.h"
#include "Button.h"
#include <Arduino.h>
using namespace std;

  bool Button::DebounceInput() // this function will use a time-based debouncing method to ensure no input errors during game runtime
  {
    bool check = ReadPin(); // collects initial state (HIGH or LOW)

    if (check != lastState) // if the check state is different from the last state
    {
      lastDebounceTime = millis(); // collects the last debounce time
    }

    if ((millis() - lastDebounceTime) > debounceDelay) // debouncing logic | if the current time - last debounce is greater than the delay
    {
      if (check != GetState()) // if check does not equal current state
      {
        SetState(check); // current state equals check

        if (GetState() == true) // if current state is true
        {
          SetState(0);
          return true; // return button press
        }
      }
    }
    lastState = check; // last state = check
    return false; // 
  }

  int Button::ReadInput() // this function reads button input and returns the corresponding ID
  {
   bool check = DebounceInput(); // collect if button is pressed after proper debouncing

    if (check == true) // if button was pressed
    {
      while (ReadPin() == HIGH) // this while loop waits until the user lets go of the button before processing input
      {
        delay(1);
      }
      return GetID(); // return unique ID
    }
    else // if not
    {
      return -1; // return -1 | -1 is an invalid number so when it returns it will be ignored continuing the loop
    }
  }