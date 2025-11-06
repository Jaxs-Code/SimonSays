/*  Component.cpp
    Author: Jaxson Hayes Brown
    Description: Implementation file of the Component class. 
*/

#include "Component.h"
#include <Arduino.h>
using namespace std;

void Component::SetPin(int n) // sets the component's pin
{
  pinNum = n;
}
int Component::GetPin() // returns the component's pin
{
  return pinNum;
}
void Component:: InitPin(uint8_t m) // initializes the component's pin
{
  pinMode(pinNum, m);
}
bool Component::ReadPin() // reads the component's pin
{
  return digitalRead(pinNum);
}
void Component::WritePin(uint8_t m) // writes to the components pin
{
  digitalWrite(pinNum, m);
}
void Component::SetID(int n)  // sets the component's ID
{
  ID = n;
}
int Component::GetID()  // returns the component's ID
{
  return ID;
}
void Component::SetState(bool n) // sets the component's state
{
  state = n;
}
bool Component::GetState()  // returns the component's state
{
  return state;
}