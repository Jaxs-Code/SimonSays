/*  Buzzer.h
    Author: Jaxson Hayes Brown
    Desciption: Header file for Buzzer Component class in Simon Says Project.
*/

#include "Component.h"
#include <Arduino.h>
#ifndef BUZZER_H
#define BUZZER_H

class Buzzer : public Component
{
  private:
  int frequency; // frequency stores the current output frequency

  public:
  Buzzer(int n)
  {
    SetPin(n);
    SetID(5);
    SetState(0);
    InitPin(OUTPUT);

    frequency = 0;
  }
  void SetTone(int n);
  void PlayTone();
  void QuietTone();
  void PlayMelody(int n);

};
#endif