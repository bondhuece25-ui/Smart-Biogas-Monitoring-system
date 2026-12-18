# Smart Biogas Monitoring and Alert System

## Project Overview
This project monitors gas levels using a gas sensor
and provides alerts when gas levels cross a set threshold.

## Components
- Arduino UNO
- Gas Sensor
- LEDs
- Resistors
- Breadboard

## Project Objective
To monitor gas levels and provide an alert when
the detected gas level exceeds the threshold.
## Hardware Implementation

### Arduino Setup
![Arduino Setup](1000002096.jpg)

### Hardware Connections
![Hardware Connections](1000002098.jpg)

### Complete Prototype
![Complete Prototype](1000003521.png)
## Working Principle

1. The gas sensor continuously monitors the surrounding gas concentration.
2. The sensor sends an analog signal to Arduino UNO through pin A0.
3. Arduino reads the sensor value using analogRead().
4. The measured value is compared with a predefined threshold of 400.
5. If the value exceeds the threshold:
   - Red LED turns ON.
   - Green LED turns OFF.
   - Warning message is displayed in Serial Monitor.
6. If the value is below the threshold:
   - Green LED turns ON.
   - Red LED turns OFF.
   - Normal condition is displayed.

## Circuit Connections

| Component | Arduino Pin |
|---|---|
| Gas Sensor AO | A0 |
| Green LED | D8 |
| Red LED | D9 |
| Sensor VCC | 5V |
| Sensor GND | GND |

## Software

- Arduino IDE
- Embedded C/C++
- Serial Monitor (9600 baud)

## Future Enhancements

- Buzzer alert system
- LCD display
- IoT-based monitoring
- Real-time gas-level notifications
## System Architecture

```mermaid
flowchart TD
    A[Gas Sensor] --> B[Arduino UNO]
    B --> C[Read Analog Value]
    C --> D{Value > 400?}
    D -->|Yes| E[Red LED ON]
    D -->|No| F[Green LED ON]
    E --> G[Warning in Serial Monitor]
    F --> H[Normal Status in Serial Monitor]
