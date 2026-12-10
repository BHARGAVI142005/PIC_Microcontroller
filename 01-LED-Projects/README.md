# PIC16F877A – GPIO LED Projects

## 🔌 Overview

This repository contains five basic GPIO LED interfacing projects developed using the **PIC16F877A microcontroller** and Embedded C.

These projects demonstrate digital output configuration, LED blinking, alternating patterns, sequential operations, reverse sequencing, and bitwise LED control using PORTB.

## 🛠️ Tools & Technologies

| Component | Description |
|---|---|
| Microcontroller | PIC16F877A |
| Programming Language | Embedded C |
| IDE | MPLAB X IDE |
| Compiler | XC8 |
| Simulation | Proteus 8 |
| Clock Frequency | 20 MHz |
| Output Port | PORTB |

## 📂 Projects

### 1. LED ON/OFF

**File:** `LED_ONOFF.c`

**Description:**

All eight LEDs connected to PORTB turn ON and OFF simultaneously.

**Working Sequence:**

| Step | Hexadecimal | Binary | Output |
|---|---|---|---|
| 1 | 0xFF | 11111111 | All LEDs ON |
| 2 | 0x00 | 00000000 | All LEDs OFF |

**Delay:** 200 ms

### 2. LED Alternating Pattern (Odd & Even)

**File:** `LED_ODDEVEN_.c`

**Description:**

Odd-positioned and even-positioned LEDs glow alternately using two hexadecimal patterns.

**Working Sequence:**

| Step | Hexadecimal | Binary | LEDs ON |
|---|---|---|---|
| 1 | 0xAA | 10101010 | RB1, RB3, RB5, RB7 |
| 2 | 0x00 | 00000000 | All OFF |
| 3 | 0x55 | 01010101 | RB0, RB2, RB4, RB6 |
| 4 | 0x00 | 00000000 | All OFF |

**Delay:** 200 ms

### 3. LED Glowing One by One

**File:** `LED_ONEBYONE_.c`

**Description:**

LEDs glow individually from RB0 to RB7 in sequential order.

**Working Sequence:**

| Step | Hexadecimal | Binary | LED ON |
|---|---|---|---|
| 1 | 0x01 | 00000001 | RB0 |
| 2 | 0x02 | 00000010 | RB1 |
| 3 | 0x04 | 00000100 | RB2 |
| 4 | 0x08 | 00001000 | RB3 |
| 5 | 0x10 | 00010000 | RB4 |
| 6 | 0x20 | 00100000 | RB5 |
| 7 | 0x40 | 01000000 | RB6 |
| 8 | 0x80 | 10000000 | RB7 |

**Delay:** 200 ms

### 4. LED Inward and Outward Pattern

**File:** `LED_PATTERN_.c`

**Description:**

Two LEDs glow simultaneously and move inward from both ends towards the centre. After reaching the centre, the pattern moves outward towards both ends.

**Working Sequence:**

| Step | Hexadecimal | Binary | LEDs ON |
|---|---|---|---|
| 1 | 0x18 | 00011000 | RB3, RB4 |
| 2 | 0x24 | 00100100 | RB2, RB5 |
| 3 | 0x42 | 01000010 | RB1, RB6 |
| 4 | 0x81 | 10000001 | RB0, RB7 |
| 5 | 0x81 | 10000001 | RB0, RB7 |
| 6 | 0x42 | 01000010 | RB1, RB6 |
| 7 | 0x24 | 00100100 | RB2, RB5 |
| 8 | 0x18 | 00011000 | RB3, RB4 |

**Delay:** 200 ms

### 5. LED Reverse Sequence

**File:** `LED_REVERSE_.c`

**Description:**

LEDs glow individually in reverse order, starting from RB7 and moving towards RB0.

**Working Sequence:**

| Step | Hexadecimal | Binary | LED ON |
|---|---|---|---|
| 1 | 0x80 | 10000000 | RB7 |
| 2 | 0x40 | 01000000 | RB6 |
| 3 | 0x20 | 00100000 | RB5 |
| 4 | 0x10 | 00010000 | RB4 |
| 5 | 0x08 | 00001000 | RB3 |
| 6 | 0x04 | 00000100 | RB2 |
| 7 | 0x02 | 00000010 | RB1 |
| 8 | 0x01 | 00000001 | RB0 |

**Delay:** 200 ms

## ⚙️ Common GPIO Configuration

```c
#include <xc.h>

#define _XTAL_FREQ 20000000
#define LED PORTB

void main()
{
    TRISB = 0x00;
    LED = 0x00;

    while(1)
    {
        // LED operations
    }
}
```

- `TRISB = 0x00` – Configures all PORTB pins as outputs.
- `LED = PORTB` – Creates an alias for PORTB.
- `LED = 0xFF` – Turns ON all eight LEDs.
- `LED = 0x00` – Turns OFF all eight LEDs.
- `__delay_ms(200)` – Generates a 200 ms delay.

## ▶️ How to Run

1. Open MPLAB X IDE.
2. Create a new PIC16F877A project.
3. Select the XC8 compiler.
4. Add the required C source file.
5. Build the project to generate the HEX file.
6. Open the Proteus simulation circuit.
7. Load the generated HEX file into the PIC16F877A.
8. Run the simulation and observe the LED output.

## 🎯 Learning Outcomes

- Understanding PIC16F877A GPIO programming.
- Configuring PORTB as a digital output.
- Understanding TRIS and PORT registers.
- Learning binary and hexadecimal representation.
- Implementing LED ON/OFF operations.
- Developing alternating and sequential LED patterns.
- Understanding reverse LED sequencing.
- Practising Embedded C programming.

---

**Platform:** PIC16F877A | MPLAB X IDE | XC8 | Proteus 8

**Category:** Embedded Systems – GPIO Programming
