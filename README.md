Project: Simon Says Embedded System

---------------------------

Overview:

This project is a Simon Says memory game implemented on a Raspberry Pi Pico using the Arduino framework.

The program replicates the classic Simon game logic, using LEDs, buttons, and a buzzer to test reaction and memory through increasing sequences of color prompts.

-----------------------------------

Features:


* Dynamic difficulty selection: Users can select sequence length at startup with color-coded buttons.


* Component-based architecture: All hardware elements (LEDs, buttons, buzzer) are managed through modular C++ classes for scalability and reuse.


* Game logic abstraction: A GameBrain class controls game flow, user input validation, and win/loss conditions.


* Hardware abstraction: Easily portable to other microcontrollers by modifying pin definitions.

--------------------------------------

Hardware Used:


1x Raspberry Pi Pico



4x LEDs (red, blue, yellow, green)



4x NO push buttons  (red, blue, yellow, green) 



1x passive buzzer



Breadboard and jumper wires

-------------------

How to Run


1. Open SimonSays.ino in the Arduino IDE.



2. Select Raspberry Pi Pico as the board.



3. Upload the sketch to your device.



4. Follow the LED/button prompts to play!



(NOTE: On boot it will jump to the difficulty selection. Press any button to select your difficulty and begin playing. Difficulty changes sequence size.)

------------------

Skills Demonstrated:


* Embedded C++ programming


* Hardware abstraction layer (HAL) design


* Digital input/output handling


* Object-oriented design for embedded systems


* Circuit and PCB design fundamentals

-----------------------------------------------------------------------------

Author:


Jaxson Hayes Brown


Computer Engineering Student


LinkedIn: https://www.linkedin.com/in/jaxson-brown-968545384/ 
