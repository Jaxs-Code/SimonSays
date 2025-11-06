/*  GameBrain.h
    Author: Jaxson Hayes Brown
    Description: Header file of the main GameBrain class for Simon Says project. 
*/

#include "Component.h"
#include "Button.h"
#include "LED.h"
#include "Buzzer.h"
#ifndef GAMEBRAIN_H
#define GAMEBRAIN_H

class GameBrain
{
  private:
   bool isGameOver, isSeeded;
   int size;
   int* sequence;
  public:
  GameBrain()
  {
    isGameOver = false;
    isSeeded = false;
    size = 0;
    sequence = nullptr;
  }
  ~GameBrain()  // destuructor should never be called, but has been implemented regardless for safety because of pointer usage
  {
    if (sequence != nullptr)
    {
        delete[] sequence;
        sequence = nullptr;
    }
  } // destructor
  void GenerateSequence(int size);
  int GetSize();
  int GetInput();
  void DisplaySequence(int n);
  bool CheckSequence(int n);
  void HandleLED(int n);
  void HandleBuzzer(int n);
  void HandleMelody(int n);
  void CleanUp();
  void GameLoop();
};
#endif