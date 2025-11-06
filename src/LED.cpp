/*  LED.cpp
    Author: Jaxson Hayes Brown
    Description: Implementation file of the LED Component class in Simon Says project. 
*/

#include "Component.h"
#include "LED.h"
#include <Arduino.h>
using namespace std;

void LED::TurnOn() // function turns on LED and stores state
  {
    WritePin(HIGH);
    SetState(1);
  }
void LED::TurnOff()
  {
    WritePin(LOW); // function turns off LED and stores state
    SetState(0);
  }