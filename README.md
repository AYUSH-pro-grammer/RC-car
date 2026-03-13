# ESP32 RC Car

This project is an ESP32-based robotic car that uses a TB6612FNG motor driver to control DC gear motors. The goal of the project is to learn embedded systems, robotics, and wireless control using ESP32.

The current firmware focuses on controlling motor movement. Future versions will add wireless communication so the car can be controlled remotely using another ESP32.

---

# Project Overview

The ESP32 controls the motors through the TB6612FNG motor driver. Basic movement functions are implemented to move the car in different directions.

Supported movements:

- Forward
- Backward
- Left
- Right
- Brake / Stop

Future improvements will include wireless control using ESP-NOW or WiFi communication between two ESP32 boards.

---

# Hardware Used

| Component | Description |
|-----------|-------------|
| ESP32 (38 Pin Development Board) | Main microcontroller |
| TB6612FNG Motor Driver | Controls motor direction and speed |
| 500RPM DC Gear Motors | Drives the wheels |
| BO Wheels | Wheels attached to the motors |
| 18650 Li-Ion Batteries | Power supply for the car |
| Jumper Wires | Electrical connections between components |

---

# Bill of Materials

| Item | Quantity | Cost (USD) |
|-----|-----|-----|
| Jumper Wire Set | 1 | 1.35 |
| 18650 3.7V 2000mAh Battery | 3 | 2.40 |
| ESP32 Development Board | 1 | 4.00 |
| BO Wheels | 1 set | 1.00 |
| TB6612FNG Motor Driver | 1 | 1.65 |
| 500RPM DC Gear Motors | 4 | 10.00 |

Total Estimated Cost: 20.40 USD

---

# ESP32 Pin Configuration

| Motor Driver Pin | ESP32 GPIO |
|------------------|-----------|
| AIN1 | 13 |
| AIN2 | 12 |
| BIN1 | 27 |
| BIN2 | 26 |
| PWM A | 16 |
| PWM B | 15 |
| STBY | 33 |

---

# Project Structure


RC-car
│
├── include
├── lib
├── src
│ └── main.cpp
├── test
├── image
│ ├── breadboard.png
│ └── schematic.png
├── .vscode
├── platformio.ini
└── README.md



The project uses PlatformIO with the Arduino framework for ESP32 development.

---

# Circuit Design

Breadboard wiring and schematic diagram for the motor driver and ESP32.

![Breadboard Diagram](image/breadboard.png)

![Circuit Schematic](image/schematic.png)

---

# Current Progress

- ESP32 setup completed
- Motor driver integrated
- Movement control functions implemented
- Circuit design completed

---

# Planned Features

- ESP32 wireless controller
- Communication using ESP-NOW or WiFi
- Real-time control system
- Improved power management
- Complete chassis assembly

---

# Development Log

Initial development focused on learning how to control a TB6612FNG motor driver using the ESP32.

Tasks completed so far:

- Studied ESP32 motor control
- Implemented movement control functions
- Designed the motor driver circuit

Next development stage will focus on building the wireless controller using another ESP32.

---

# Repository

https://github.com/AYUSH-pro-grammer/RC-car

---

# Author

Ayush

