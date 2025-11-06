/* 
  Simon Says Embedded System
  Developed by Jaxson Hayes Brown for the Raspberry Pi Pico using Arduino framework.

  This program implements a Simon Says game with fully abstracted hardware components (LEDs, Buttons, Buzzer)
  and a GameBrain class that handles the main gameplay logic. 

  Designed for easy portability to other microcontrollers with minimal pin definition changes.
*/

// ---------------------PIN-DEFINITIONS------------------------
#define RED_LED 13
#define RED_BUTTON 18
#define BLUE_LED 11
#define BLUE_BUTTON 20   // PIN numbers 
#define YELLOW_LED 12        
#define YELLOW_BUTTON 19
#define GREEN_LED 10
#define GREEN_BUTTON 21
#define BUZZER_PIN 16

// ----------------------PROGRAM-LIBRARIES---------------------
#include "Component.h"
#include "Button.h"
#include "LED.h"
#include "Buzzer.h"
#include "GameBrain.h"
#include <Arduino.h>

// ----------------------GLOBAL-OBJECTS------------------------
LED leds[4] = 
{
  LED(RED_LED, 0), 
  LED(BLUE_LED, 1), 
  LED(YELLOW_LED, 2),
  LED(GREEN_LED, 3)
};  // Add/Subtract based on your circuit

Button buttons[4] = 
{
Button(RED_BUTTON, 0),
Button(BLUE_BUTTON, 1),
Button(YELLOW_BUTTON, 2),
Button(GREEN_BUTTON,3)
};  // Add/Subtract based on your circuit

Buzzer buzzer(BUZZER_PIN); // single buzzer object (system was not deigned for multiple)

GameBrain brain;

// ----------------------SETUP---------------------

void setup()
{
  Serial.begin(9600);
  Serial.println("Program Initialized");
}

// ----------------------LOOP----------------------
void loop()
{
  brain.GameLoop();
}
