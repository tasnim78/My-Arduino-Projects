# Project 02: LED ON/OFF Control Using Push Button

## 1. Introduction
This project demonstrates how to control an LED using a push button and an Arduino board. The push button acts as a digital input device, while the LED serves as a digital output device. Each time the button is pressed, the LED changes its state from ON to OFF or OFF to ON.

## 2. Objectives
- To understand the working principle of a push button.
- To learn how to interface a push button with Arduino.
- To understand digital input and output operations.
- To implement LED toggling using a push button.
- To understand the use of the internal pull-up resistor.

## 3. Components Required
- Arduino Uno
- Breadboard
- Push Button (4-pin tactile switch)
- LED
- 1 kΩ Resistor
- Jumper Wires
- USB Cable

## 4. Circuit Connections

| Component | Arduino Connection |
|---|---|
| Push Button (one terminal) | Digital Pin 2 |
| Push Button (other terminal) | GND |
| LED Anode (+) | Digital Pin 8 through 1 kΩ resistor |
| LED Cathode (-) | GND |

## 5. Working Principle

A push button is a momentary mechanical switch that controls the flow of electric current by opening or closing an electrical circuit.

In this project, the push button is connected between digital pin D2 and GND. The `INPUT_PULLUP` mode is used to activate the Arduino's internal pull-up resistor.

Therefore:
- When the button is not pressed, the input reads HIGH.
- When the button is pressed, the input reads LOW.

The Arduino detects the button press and toggles the LED state. If the LED is OFF, it turns ON, and if it is ON, it turns OFF.

## 6. Arduino Programming Concepts

The following Arduino functions and concepts are used:

- `pinMode()` – Configures the digital pins as input or output.
- `digitalRead()` – Reads the digital state of the push button.
- `digitalWrite()` – Controls the LED by setting the output HIGH or LOW.
- `INPUT_PULLUP` – Enables the internal pull-up resistor.
- `if` condition – Checks the button state.
- `!` (NOT operator) – Toggles the LED state.
- `delay()` – Provides a short delay to reduce the effect of switch bouncing.

## 7. Result

The project was successfully implemented. The LED turns ON when the push button is pressed once and turns OFF when pressed again.

## 8. Conclusion

This project provides practical experience with digital input and output interfacing using Arduino. It also demonstrates the use of a push button, internal pull-up resistor, and basic conditional programming.

