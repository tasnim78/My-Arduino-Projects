# Project 07: Push Button Debouncing Using Software

## 1. Introduction

A push button is a mechanical switch used to control the flow of current in an electrical circuit. However, when a push button is pressed or released, its internal metal contacts may produce multiple rapid electrical transitions before settling into a stable state. This phenomenon is known as switch bouncing.

Switch bouncing may cause a microcontroller to detect a single button press as multiple presses. Software debouncing is a technique used to eliminate this problem by checking whether the button state remains stable for a specified period.

## 2. Objectives

- To understand the concept of switch bouncing.
- To identify the problems caused by mechanical contact bouncing.
- To implement software debouncing using Arduino.
- To understand the use of the `millis()` function.
- To ensure reliable push button detection.

## 3. Components Required

- Arduino Uno
- Breadboard
- Push Button (4-pin)
- LED
- 1 kΩ Resistor
- Jumper Wires
- USB Cable

## 4. Working Principle

In this project, a push button is connected to the digital input pin D2 of the Arduino using the internal pull-up resistor.

When the button is released, the input reads HIGH, and when it is pressed, the input reads LOW.

The Arduino continuously monitors the button state using the `digitalRead()` function. Whenever a change in the button state is detected, the program records the current time using the `millis()` function.

The program then waits for a predefined debounce interval (50 milliseconds). After this interval, it checks whether the button state has remained stable. If the state is stable and a valid press is detected, the LED state is toggled.

This prevents unwanted multiple triggering caused by switch bouncing.

## 5. Software Debouncing Technique

The following Arduino functions are used:

- `digitalRead()` – Reads the current state of the push button.
- `digitalWrite()` – Controls the LED output.
- `millis()` – Returns the elapsed time in milliseconds since the Arduino program started.
- `pinMode()` – Configures the digital pins.
- `INPUT_PULLUP` – Activates the internal pull-up resistor.

## 6. Result

The LED successfully toggles between ON and OFF states with each valid push button press. Software debouncing helps prevent multiple triggering caused by mechanical switch bouncing.

## 7. Conclusion

This project demonstrates how software debouncing can improve the reliability of push button interfacing with Arduino. By using the `millis()` function to verify stable input states, unwanted multiple detections can be reduced without requiring additional hardware components.
