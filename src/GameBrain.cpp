/*  GameBrain.h
    Author: Jaxson Hayes Brown
    Description: Implementation file of the main GameBrain class for Simon Says project. 
*/

#include "GameBrain.h"
#include <Arduino.h>
using namespace std;

extern LED leds[4];
extern Button buttons[4];  // connection to the component objects in the .ino file so I do not need to redefine.
extern Buzzer buzzer;


void GameBrain::GenerateSequence(int size) // this function generates the round's sequence
  {
    sequence = new int[size];

   for (int i = 0; i < size; i++)
    {
    sequence[i] = random(0,4);
    }
  }
int GameBrain::GetSize() // this function sets the sequence size based on user input
  {

    int n = GetInput();

    switch (n)
    {
    case 0:  // red ID
      size = 5;
      break;

    case 1:  // blue ID
      size = 10;
      break;

    case 2:  // yellow ID
      size = 15;
      break;

    case 3:  // green ID
      size = 30;
      break;

    default: // fallback in case of error
      size = 5;
      break;
    }

    return size;
  }
int GameBrain::GetInput() // This function collects the user input and returns the button ID of pressed button
  {
    int n = -1; 
    
    while (n == -1)
    {
      for (int i = 0; i < 4; i++) // change loop size if more buttons are added
      {
        n = buttons[i].ReadInput(); // will either return the specific ID's or -1

        if (n != -1) // if it is a button ID, then a button was pressed, and it will return the ID of the button pressed
        {
          if (isSeeded == false) // seeds the rng if not already seeded
          {
            long seedValue = millis(); 
            randomSeed(seedValue);      
            isSeeded = true;
          }

          return n;
        }

        delay(10); // give the CPU a break between iterations
      }
    }
    return n;
  }
void GameBrain::DisplaySequence(int n) // this function displays the current sequence 
  {
   for (int i = 0; i < n; i++) // n is the current cycle | Example: {1} -> {1,3} -> {1,3,2}
   {
    leds[sequence[i]].TurnOn();
    HandleBuzzer(sequence[i]);
    delay(400);
    leds[sequence[i]].TurnOff();
    HandleBuzzer(sequence[i]);
    delay(400);
   }
  }
bool GameBrain::CheckSequence(int n) // this function checks that the user is inputting the correct ID's in order
  {
    int m;

    for (int i = 0; i < n; i++)
    {
      m = GetInput();
      HandleLED(m);
      if (m != sequence[i])
      {
        return false;
      }
    }
    delay(400); // give the player some time after press to respond 

    return true;
  }
void GameBrain::HandleLED(int n) // this function handles states of the led's and buzzer
  {
    leds[n].TurnOn();
    HandleBuzzer(n);
    delay(400);
    leds[n].TurnOff();
    HandleBuzzer(n);
  }
void GameBrain::HandleBuzzer(int n) // this function handles the state of the buzzer
  {
    buzzer.SetTone(n);

    bool check = leds[n].GetState();
    if (check == true)
    {
      buzzer.PlayTone();
    }
    else
    {
      buzzer.QuietTone();
    }
  }
void GameBrain::HandleMelody(int n) // this function handles the specific buzzer melodies
  {
    switch (n)
    {
      case 0:
      buzzer.PlayMelody(n); // Start Melody
      break;

      case 1:
      buzzer.PlayMelody(n); // Victory Melody
      break;

      case 2:
      buzzer.PlayMelody(n); // Failure Melody
      break;

      default:
      break;
    }
  }

void GameBrain::CleanUp() // this function cleans up the current game and prepares for the next 
  {
   isGameOver = false;
    size = 0;
    if (sequence != nullptr)
    {
        delete[] sequence;
        sequence = nullptr;
    }
  }
void GameBrain::GameLoop() // this function houses the main gameplay loop
  {
    CleanUp(); // cleans up for game start
    while (isGameOver == false)
    {
      GetSize(); // collect size
      GenerateSequence(size); // generates sequence

      HandleMelody(0); // start melody
      delay(100);

      for (int count = 0; count < size; count++) // loops for sequence size
      {
        DisplaySequence(count + 1); // displays sequence

        bool check = CheckSequence(count + 1); // checks user input 
        if (check == false)
        {
          isGameOver = true;
          break;
        }
      }
       if (!isGameOver) // plays victory melody
        {
          HandleMelody(1);
        }
    }

    if (isGameOver) // plays failure melody
    {
      HandleMelody(2);
    }
  }