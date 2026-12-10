# ⚙️ CCP Interfacing with PIC16F877A

### EMBEDDED SYSTEMS | PIC16F877A

This section demonstrates the three operating modes of the Capture/Compare/PWM (CCP) module in the PIC16F877A microcontroller.

The CCP peripheral uses hardware timers to capture input events, compare timer values and generate PWM signals.

**Microcontroller:** PIC16F877A  
**Programming Language:** Embedded C  
**IDE:** MPLAB X IDE  
**Compiler:** XC8  
**Simulation:** Proteus 8  
**Oscillator Frequency:** 20 MHz

---

## 📌 CCP Module Overview

The PIC16F877A provides two CCP modules:

| CCP Module | Pin | Functions |
|---|---|---|
| CCP1 | RC2 | Capture, Compare, PWM |
| CCP2 | RC1 | Capture, Compare |

**Timer resources:**

| CCP Mode | Timer Used |
|---|---|
| Capture | Timer1 |
| Compare | Timer1 |
| PWM | Timer2 |

---

## 💻 Projects

### 1. Capture Mode – Rising Edge

**Source File:** `CAPTURE.c`

**Description:**
- Configures CCP2 in Capture mode.
- Detects a rising edge on the CCP2 input pin (RC1).
- Uses Timer1 as the time base.
- Captures the Timer1 value into the CCPR2 register when the selected edge occurs.
- Displays the captured 16-bit value on a 16×2 LCD.

**Configuration:**

| Register | Value | Purpose |
|---|---|---|
| T1CON | `0x31` | Enables Timer1 with internal clock and 1:8 prescaler |
| CCP2CON | `0x05` | Capture mode, every rising edge |
| TRISC | `0x02` | RC1 configured as input |

### 2. Capture Mode – Falling Edge

**Source File:** `CAPTURE_FALLING_EGDE.c`

**Description:**
- Configures CCP2 in Capture mode.
- Detects a falling edge on RC1/CCP2.
- Uses Timer1 as the time base.
- Captures the Timer1 value into CCPR2.
- Displays the captured value on the LCD.

**Configuration:**

| Register | Value | Purpose |
|---|---|---|
| T1CON | `0x31` | Enables Timer1 with internal clock and 1:8 prescaler |
| CCP2CON | `0x04` | Capture mode, every falling edge |
| TRISC | `0x02` | RC1 configured as input |

### 3. Compare Mode

**Source File:** `COMPARE.c`

**Description:**
- Uses CCP2 in Compare mode.
- Compares the Timer1 value with the value stored in CCPR2.
- Changes the CCP2 output when a match occurs.
- Uses two compare configurations to set and reset the output.

**Configuration:**

| Register | Value | Purpose |
|---|---|---|
| T1CON | `0x31` | Enables Timer1 with internal clock and 1:8 prescaler |
| CCP2CON | `0x08` | Sets CCP2 output HIGH on match |
| CCP2CON | `0x09` | Sets CCP2 output LOW on match |
| CCPR2 | `1000`, `6000` | Compare values |

**Output:**
- CCP2 output is set HIGH on a compare match.
- CCP2 output is set LOW on the next compare match.
- The process repeats.

### 4. PWM Mode – Increasing and Decreasing Duty Cycle

**Source File:** `PWM.c`

**Description:**
- Uses CCP1 in PWM mode.
- Generates a PWM signal on RC2/CCP1.
- Configures Timer2 as the PWM time base.
- Gradually increases and decreases the duty-cycle register value.
- Demonstrates PWM signal control.

**Configuration:**

| Register | Value | Purpose |
|---|---|---|
| CCP1CON | `0x0F` | Selects PWM mode |
| PR2 | `160` | Sets the PWM period |
| TMR2 | `0` | Initializes Timer2 |
| T2CON | `0x07` | Enables Timer2 with 1:16 prescaler |
| CCPR1L | Variable | Controls the PWM duty cycle |

**Output:**
- PWM duty cycle increases gradually.
- PWM duty cycle decreases gradually.
- The sequence repeats continuously.

---

## 📌 LCD Connections – Capture Projects

| LCD Pin | PIC16F877A Pin |
|---|---|
| D0–D7 | PORTB |
| RS | RD7 |
| RW | RD6 |
| EN | RD5 |

The Capture projects use an LCD in 8-bit mode to display the captured Timer1 value.

---

## ▶️ How to Run

1. Open MPLAB X IDE.
2. Create a new PIC16F877A project.
3. Select the XC8 compiler.
4. Add the required `.c` source file.
5. Build the project and generate the HEX file.
6. Open the corresponding Proteus circuit.
7. Connect the required input or output components.
8. Load the HEX file into the PIC16F877A.
9. Run the simulation.
10. Observe the Capture, Compare or PWM output.

---

## 📚 Learning Outcomes

- Understanding the CCP peripheral.
- Understanding Capture, Compare and PWM modes.
- Configuring Timer1 for Capture and Compare operations.
- Configuring Timer2 for PWM generation.
- Detecting rising and falling edges.
- Understanding timer and compare registers.
- Controlling PWM duty cycle.
- Interfacing CCP modules with external circuits.

---

**Tools Used:** MPLAB X IDE | XC8 Compiler | Proteus 8
