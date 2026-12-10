# PIC16F877A – 7-Segment Display Interfacing

## 🔢 Overview

This repository contains six 7-segment display interfacing programs developed using the PIC16F877A microcontroller and Embedded C.

The projects demonstrate number display, ascending and descending counting, common-anode and common-cathode configurations, and two-digit display multiplexing.

## 🛠️ Tools & Technologies

| Component | Description |
|---|---|
| Microcontroller | PIC16F877A |
| Programming Language | Embedded C |
| IDE | MPLAB X IDE |
| Compiler | XC8 |
| Simulation | Proteus 8 |
| Clock Frequency | 20 MHz |
| Segment Output | PORTB |
| Digit Selection | PORTD (Two-digit projects) |

## 📂 Projects

### 1. Common Anode – Counting 0 to 9

**Description:**

Displays numbers from 0 to 9 continuously using a common-anode 7-segment display.

**Segment Codes:**

| Number | Hexadecimal |
|---|---|
| 0 | 0xC0 |
| 1 | 0xF9 |
| 2 | 0xA4 |
| 3 | 0xB0 |
| 4 | 0x99 |
| 5 | 0x92 |
| 6 | 0x82 |
| 7 | 0xF8 |
| 8 | 0x80 |
| 9 | 0x90 |

**Delay:** 200 ms

### 2. Common Cathode – Counting 0 to 9

**Description:**

Displays numbers from 0 to 9 continuously using a common-cathode 7-segment display.

**Segment Codes:**

| Number | Hexadecimal |
|---|---|
| 0 | 0x3F |
| 1 | 0x06 |
| 2 | 0x5B |
| 3 | 0x4F |
| 4 | 0x66 |
| 5 | 0x6D |
| 6 | 0x7D |
| 7 | 0x07 |
| 8 | 0x7F |
| 9 | 0x6F |

**Delay:** 500 ms

### 3. Common Anode – Counting 00 to 99

**Description:**

Displays numbers from 00 to 99 using two common-anode 7-segment displays.

The program uses multiplexing to display the tens and ones digits alternately.

| Port | Function |
|---|---|
| PORTB | Segment data |
| RD0 | Tens digit selection |
| RD1 | Ones digit selection |

**Counting Range:** 00–99

### 4. Common Cathode – Counting 00 to 99

**Description:**

Displays numbers from 00 to 99 using two common-cathode 7-segment displays.

The program uses multiplexing to display the tens and ones digits alternately.

| Port | Function |
|---|---|
| PORTB | Segment data |
| RD0 | Tens digit selection |
| RD1 | Ones digit selection |

**Counting Range:** 00–99

### 5. Common Anode – Reverse Counting 9 to 0

**Description:**

Displays numbers in descending order, starting from 9 and ending at 0, using a common-anode 7-segment display.

**Counting Sequence:** 9 → 8 → 7 → 6 → 5 → 4 → 3 → 2 → 1 → 0

**Delay:** 500 ms

### 6. Common Cathode – Reverse Counting 9 to 0

**Description:**

Displays numbers in descending order, starting from 9 and ending at 0, using a common-cathode 7-segment display.

**Counting Sequence:** 9 → 8 → 7 → 6 → 5 → 4 → 3 → 2 → 1 → 0

**Delay:** 500 ms

## ⚙️ Technical Concepts

### Common Anode

- Common terminals are connected to VCC.
- Segment LOW (0) turns ON the segment.
- Segment HIGH (1) turns OFF the segment.
- Uses active-LOW segment codes.

### Common Cathode

- Common terminals are connected to GND.
- Segment HIGH (1) turns ON the segment.
- Segment LOW (0) turns OFF the segment.
- Uses active-HIGH segment codes.

### Multiplexing

Two-digit displays use multiplexing to display two numbers using shared segment connections.

- PORTB sends segment patterns.
- RD0 selects the tens digit.
- RD1 selects the ones digit.
- Both digits are activated alternately at a fast rate.

## ▶️ How to Run

1. Open MPLAB X IDE.
2. Create a new PIC16F877A project.
3. Select the XC8 compiler.
4. Add the required C source file.
5. Build the project to generate the HEX file.
6. Open the Proteus simulation circuit.
7. Load the HEX file into the PIC16F877A.
8. Run the simulation and observe the display output.

## 🎯 Learning Outcomes

- Understanding 7-segment display interfacing.
- Identifying common-anode and common-cathode displays.
- Understanding hexadecimal segment coding.
- Displaying numbers from 0 to 9.
- Implementing ascending and descending counters.
- Understanding two-digit display multiplexing.
- Controlling display segments using PIC16F877A GPIO pins.

---

**Platform:** PIC16F877A | MPLAB X IDE | XC8 | Proteus 8

**Category:** Embedded Systems – 7-Segment Display Interfacing
