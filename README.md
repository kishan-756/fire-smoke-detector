# Arduino Fire and Smoke Detection System

## Overview

This project detects smoke and fire using an **MQ-2 smoke sensor** and a **flame sensor**.
When smoke is detected, a **buzzer and LED alarm** are triggered.

## Components

* Arduino UNO
* MQ-2 Smoke Sensor
* Flame Sensor Module
* Active Buzzer
* LED
* 220Ω Resistor
* Breadboard
* Jumper Wires
* USB Cable

## Connections

### MQ-2 Smoke Sensor

VCC → 5V
GND → GND
AO → A0

### Flame Sensor

VCC → 5V
GND → GND
DO → D7

### Buzzer

* → D8
  − → GND

### LED

D9 → 220Ω Resistor → LED Anode (+)
LED Cathode (−) → GND

## Working

1. The MQ-2 sensor measures smoke concentration in the air.
2. The flame sensor detects infrared light from fire.
3. If smoke level exceeds the threshold, the **buzzer and LED turn ON**.
4. If flame is detected, the system can also trigger alerts depending on the program logic.

## Pin Summary

| Device   | Arduino Pin |
| -------- | ----------- |
| MQ-2 AO  | A0          |
| Flame DO | D7          |
| Buzzer   | D8          |
| LED      | D9          |

## Author

Kishan
