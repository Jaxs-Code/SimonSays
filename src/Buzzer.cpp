/*  Buzzer.cpp
    Author: Jaxson Hayes Brown
    Desciption: Implementation file for the Buzzer Component class in Simon Says project.
*/

#include "Component.h"
#include "Buzzer.h"
#include <Arduino.h>
using namespace std;

/*  NOTE   |  FREQ (Hz)   // Sheet of frequencies and the correspond notes
 *  C4     = 262
 *  C#4/Db = 277
 *  D4     = 294
 *  D#4/Eb = 311
 *  E4     = 330
 *  F4     = 349
 *  F#4/Gb = 370
 *  G4     = 392
 *  G#4/Ab = 415
 *  A4     = 440
 *  A#4/Bb = 466
 *  B4     = 494
 *  C5     = 523
 */

void Buzzer::SetTone(int n) // this functions uses a switch case to set and play the frequency based on unique ID
  {
    switch(n) 
    {
      case 0:
      frequency = 330; // E4
      break;

      case 1:
      frequency = 262; // C4
      break;

      case 2:
      frequency = 523; // C5
      break;

      case 3:
      frequency = 392; // G4
      break;

      default:
      frequency = 0;
      break;
    }
  }
void Buzzer::PlayTone() // this functions plays the tone and stores state
  {
    tone(pinNum, frequency);
    SetState(1);
  }
void Buzzer::QuietTone() // this function stops the tone and stores state
  {
    noTone(pinNum);
    SetState(0);
  }
void Buzzer::PlayMelody(int n) // this function plays start/victory/failure melodies from a switch statement | the melodies, and their timings, are stored in static arrays
  {
    static const int startMelody[3] = {392, 440, 523};     // G4, A4, C5
    static const int startDuration[3] = {150, 150, 250};

    static const int victoryMelody[4] = {330, 392, 440, 523};    // E4, G4, A4, C5
    static const int victoryDuration[4] = {150, 150, 150, 350};

    static const int failureMelody[3] = {392, 330, 262};     // G4, E4, C4
    static const int failureDuration[3] = {300, 300, 500};  
    
    switch(n)
    {
      case 0: // Start
      for (int i = 0; i < 3; i++)
      {
        frequency = startMelody[i];
        PlayTone();
        delay(startDuration[i]);
      }
      break;
      
      case 1: // Victory
       for (int i = 0; i < 4; i++)
      {
        frequency = victoryMelody[i];
        PlayTone();                       // new melodies can easily be written and played by adding cases
        delay(victoryDuration[i]);
      }
      break;

      case 2: // Failure
       for (int i = 0; i < 3; i++)
      {
        frequency = failureMelody[i];
        PlayTone();
        delay(failureDuration[i]);
      }
      break;

      default:
      break;
    }
    QuietTone();
  }