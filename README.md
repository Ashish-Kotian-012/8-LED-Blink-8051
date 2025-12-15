# 8 LED Blinking using 8051 Microcontroller

## 📌 Project Description
This project demonstrates blinking of 8 LEDs using the AT89C51 (8051) microcontroller with a delay of 2 seconds. 
The LEDs are interfaced with Port 2 of the microcontroller and simulated using Proteus.

## ⚙️ Components Used
- AT89C51 Microcontroller
- 8 LEDs
- 220Ω Current Limiting Resistors
- Power Supply
- Proteus Simulation Software

## 🧠 Working Principle
- LEDs are connected to Port 2 (P2.0–P2.7)
- All LEDs turn ON for 2 seconds
- All LEDs turn OFF for 2 seconds
- The process repeats continuously

## 💻 Software Used
- Keil µVision
- Proteus Design Suite

## 🧾 Program Code
```c
#include <reg51.h>

void delay();

void main() {
    P2 = 0x00;
    while (1) {
        P2 = 0xFF;
        delay();
        P2 = 0x00;
        delay();
    }
}

void delay() {
    unsigned int v1;
    for (v1 = 0; v1 < 40000; v1++);
}

## 🧪 Simulation
Proteus simulation file is not included.  
The project logic and output behavior are explained clearly in the report.


>> Note: Proteus simulation screenshots are included in the project report.