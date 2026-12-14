# Project 01: LED Blink Using Arduino

## 1. Objective
To interface an external LED with Arduino Uno and make it blink at a fixed time interval using digital output.

## 2. Components Required
- Arduino Uno
- LED
- 220Ω Resistor
- Breadboard
- Jumper Wires
- USB Cable

## 3. Basic Theory
An LED (Light Emitting Diode) is a semiconductor device that emits light when forward biased.

Arduino Uno can control an LED through its digital output pins. By setting a pin HIGH, the Arduino supplies approximately 5V, turning the LED ON. Setting the pin LOW turns it OFF.

## 4. Circuit Diagram
*Circuit diagram will be added here.*

## 5. Circuit Connections
- Arduino D9 → 220Ω resistor → LED Anode (+)
- LED Cathode (-) → GND

## 6. Arduino Code
The Arduino code is available in `blink_led.ino`.

## 7. Working Principle
The Arduino sets digital pin D9 HIGH for one second, turning the LED ON. Then it sets the pin LOW for one second, turning the LED OFF. This process repeats continuously.

## 8. Experimental Results
The external LED successfully blinked at regular one-second intervals.

## 9. Project Photos
*Practical implementation photos will be added here.*

