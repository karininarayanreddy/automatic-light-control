# Automatic Light Control System

An Arduino-based automatic lighting system that detects ambient light intensity using an LDR sensor and controls an LED accordingly.

## Project Overview

This project demonstrates a basic sensor-to-actuator control system using an Arduino Uno and an LDR sensor module.

The sensor continuously monitors the surrounding light intensity. The Arduino reads the analog sensor value and compares it against a predefined threshold to determine whether the environment is dark or sufficiently bright.

- **Dark environment:** LED switches ON.
- **Bright environment:** LED switches OFF.

## Components Used

- Arduino Uno
- LDR (Light Dependent Resistor) sensor module
- Red LED
- 220Ω resistor
- Wokwi online simulator

## Circuit Connections

| Component | Pin | Arduino Connection |
|---|---|---|
| LDR Module | VCC | 5V |
| LDR Module | GND | GND |
| LDR Module | AO | A0 |
| LDR Module | DO | Not connected |
| LED | Anode (+) | Digital Pin 9 through 220Ω resistor |
| LED | Cathode (-) | GND |

## Working Principle

1. The LDR sensor detects the ambient light intensity.
2. The Arduino reads the analog output from pin A0.
3. The sensor value is sampled every 500 milliseconds.
4. The reading is compared with a threshold value of 500.
5. If the reading exceeds 500, the Arduino identifies a dark environment and switches the LED ON.
6. Otherwise, the LED remains OFF.

## Testing and Results

The system was tested under two different illumination conditions using the Wokwi simulator.

| Test Condition | Light Intensity | Expected Output | Result |
|---|---:|---|---|
| Dark environment | 10 lux | LED ON | Passed |
| Bright environment | 10,000 lux | LED OFF | Passed |

Both test cases were successfully verified in simulation.

## Simulation

The project was implemented and tested using Wokwi.

**[Open the Interactive Wokwi Simulation](https://wokwi.com/projects/482767143478016001)**

## How to Run

1. Open the Wokwi simulation using the link above.
2. Start the simulation.
3. Select the LDR sensor to adjust its illumination level.
4. Set the light intensity to 10 lux to observe the LED switching ON.
5. Set the light intensity to 10,000 lux to observe the LED switching OFF.
6. Open the Serial Monitor to view sensor readings and system status.

## Files in This Repository

- `sketch.ino` – Arduino source code.
- `diagram.json` – Circuit configuration and wiring diagram.
- `README.md` – Project documentation.

## Concepts Demonstrated

- Analog sensor interfacing
- ADC-based sensor readings
- Digital output control
- Conditional logic
- Time-based sensor sampling using `millis()`
- Basic embedded systems and automation

---

**Platform:** Arduino Uno | **Simulator:** Wokwi | **Programming Language:** Embedded C++
