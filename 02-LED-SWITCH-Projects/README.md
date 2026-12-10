# PIC16F877A – GPIO LED Control Using Switches

## 🔌 Overview

This repository contains six switch-controlled LED interfacing programs developed using the PIC16F877A microcontroller and Embedded C.

These projects demonstrate how external switches can control LED operations through GPIO input and output pins.

Different LED patterns are executed based on the switch inputs connected to PORTD, while LEDs are connected to PORTB.

## 🛠️ Tools & Technologies

| Component | Description |
|---|---|
| Microcontroller | PIC16F877A |
| Programming Language | Embedded C |
| IDE | MPLAB X IDE |
| Compiler | XC8 |
| Simulation | Proteus 8 |
| Clock Frequency | 20 MHz |
| LED Output Port | PORTB |
| Switch Input Port | PORTD |

## 📂 Projects

### 1. LED ON/OFF Using Switch

**Description:**

A single switch connected to RD7 controls all eight LEDs. When the switch is pressed, all LEDs turn ON. When released, all LEDs turn OFF.

| Switch (RD7) | LED Output |
|---|---|
| 1 | 0xFF – All LEDs ON |
| 0 | 0x00 – All LEDs OFF |

### 2. LED One by One Using Switch

**Description:**

When the switch connected to RD7 is pressed, LEDs glow individually from RB0 to RB7 with a delay of 200 ms.

| Step | Hexadecimal | LED |
|---|---|---|
| 1 | 0x01 | RB0 |
| 2 | 0x02 | RB1 |
| 3 | 0x04 | RB2 |
| 4 | 0x08 | RB3 |
| 5 | 0x10 | RB4 |
| 6 | 0x20 | RB5 |
| 7 | 0x40 | RB6 |
| 8 | 0x80 | RB7 |

When the switch is released, all LEDs turn OFF after the current sequence finishes.

### 3. Even and Odd LEDs Using Two Switches

**Description:**

Two switches connected to RD7 and RD6 control two different groups of LEDs.

| Switch | Hexadecimal | LEDs ON |
|---|---|---|
| RD7 | 0xAA | RB1, RB3, RB5, RB7 |
| RD6 | 0x55 | RB0, RB2, RB4, RB6 |
| None | 0x00 | All LEDs OFF |

### 4. LED Inward Pattern Using Switches

**Description:**

Four switches connected to RD4, RD5, RD6 and RD7 control two LEDs glowing simultaneously and moving from the outer positions towards the centre.

| Switch | Hexadecimal | LEDs ON |
|---|---|---|
| RD4 | 0x18 | RB3, RB4 |
| RD5 | 0x24 | RB2, RB5 |
| RD6 | 0x42 | RB1, RB6 |
| RD7 | 0x81 | RB0, RB7 |

### 5. LED Outward Pattern Using Switches

**Description:**

Four switches connected to RD4, RD5, RD6 and RD7 control two LEDs glowing simultaneously and moving from the centre towards the outer positions.

| Switch | Hexadecimal | LEDs ON |
|---|---|---|
| RD4 | 0x81 | RB0, RB7 |
| RD5 | 0x42 | RB1, RB6 |
| RD6 | 0x24 | RB2, RB5 |
| RD7 | 0x18 | RB3, RB4 |

### 6. LED Reverse Sequence Using Switch

**Description:**

When the switch connected to RD7 is pressed, LEDs glow individually in reverse order, starting from RB7 and moving towards RB0.

| Step | Hexadecimal | LED |
|---|---|---|
| 1 | 0x80 | RB7 |
| 2 | 0x40 | RB6 |
| 3 | 0x20 | RB5 |
| 4 | 0x10 | RB4 |
| 5 | 0x08 | RB3 |
| 6 | 0x04 | RB2 |
| 7 | 0x02 | RB1 |
| 8 | 0x01 | RB0 |

**Delay:** 200 ms

When the switch is released, all LEDs turn OFF after the current sequence finishes.

## ⚙️ GPIO Configuration

### LED Configuration

```c
#define LED PORTB

TRISB = 0x00;
LED = 0x00;
```

- PORTB is configured as output.
- All eight LEDs are connected to PORTB.

### Switch Configuration

| Switch Pins | TRISD Value | Direction |
|---|---|---|
| RD7 | 0x80 | Input |
| RD6, RD7 | 0xC0 | Input |
| RD4–RD7 | 0xF0 | Input |

Example:

```c
#define sw RD7

TRISD = 0x80;
```

## ▶️ How to Run

1. Open MPLAB X IDE.
2. Create a new PIC16F877A project.
3. Select the XC8 compiler.
4. Add the required C source file.
5. Build the project and generate the HEX file.
6. Open the Proteus circuit.
7. Load the HEX file into the PIC16F877A.
8. Run the simulation.
9. Operate the switches and observe the LED patterns.

## 🎯 Learning Outcomes

- Understanding GPIO input and output configuration.
- Interfacing switches with PIC16F877A.
- Controlling LEDs using conditional statements.
- Understanding TRISD and TRISB registers.
- Implementing switch-based LED control.
- Developing sequential and reverse LED patterns.
- Implementing multiple switch-controlled LED patterns.

---

**Platform:** PIC16F877A | MPLAB X IDE | XC8 | Proteus 8

**Category:** Embedded Systems – GPIO Switch Interfacing
