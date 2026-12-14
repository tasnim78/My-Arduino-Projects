# Project 04: Control LED Brightness with a Potentiometer

## Objective
1. To understand how a potentiometer works as a variable voltage divider and how Arduino reads analog input signals.
2. To control LED brightness by converting analog input values into PWM output using Arduino.

## Components Required
- Arduino Uno
- Breadboard
- Potentiometer (10kΩ)
- LED
- 220Ω resistor
- Jumper wires
- USB cable

## Working Principle
The potentiometer varies the input voltage, which Arduino reads through the A0 pin using `analogRead()`. Arduino converts this reading into a PWM signal and controls the LED brightness through pin D9.

## Circuit Connections
- Potentiometer side pin → 5V
- Potentiometer middle pin → A0
- Potentiometer other side pin → GND
- Arduino D9 → 220Ω resistor → LED anode (+)
- LED cathode (−) → GND

## Result
The LED brightness changes according to the rotation of the potentiometer knob.

## Arduino Code
See `potentiometer_led.ino`.
