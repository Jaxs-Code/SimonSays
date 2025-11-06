/*  LED.h
    Author: Jaxson Hayes Brown
    Description: Header file for LED Component class in Simon Says project.
*/

#include "Component.h"
#include <Arduino.h>
#ifndef LED_H
#define LED_H

class LED : public Component // LED class that inherits from Component class
{
  public:
  LED(int n , int id) // constructor
  {
    SetPin(n);
    SetID(id);
    SetState(0);
    InitPin(OUTPUT); // LED's are output
  }
  void TurnOn();
  void TurnOff();
};
#endif