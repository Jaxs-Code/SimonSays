/*  Component.h
    Author: Jaxson Hayes Brown
    Description: Header file of the Component class. 
*/

#ifndef COMPONENT_H
#define COMPONENT_H

class Component // parent class for my components
{
  protected:
  int pinNum;
  int ID;    // unique ID to objects | used for logic 
  bool state;
  public:
  void SetPin(int n);
  int GetPin();
  void InitPin(uint8_t m);
  bool ReadPin();
  void WritePin(uint8_t);
  void SetID(int n);
  int GetID();
  void SetState(bool n);
  bool GetState();
};
#endif