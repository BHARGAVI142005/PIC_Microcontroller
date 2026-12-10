# ⏱️ Timer Interfacing with PIC16F877A

### EMBEDDED SYSTEMS | PIC16F877A

This section demonstrates the use of the three hardware timer modules available in the PIC16F877A microcontroller: Timer0, Timer1 and Timer2.

The programs use timer overflow or period-match flags to generate software delays and blink LEDs connected to PORTB.

**Microcontroller:** PIC16F877A  
**Programming Language:** Embedded C  
**IDE:** MPLAB X IDE  
**Compiler:** XC8  
**Simulation:** Proteus 8  
**Oscillator Frequency:** 20 MHz

---

## 📌 Hardware Connections

### LED Connections – PORTB

| PIC Pin | Connection |
|---|---|
| RB0 | LED 1 |
| RB1 | LED 2 |
| RB2 | LED 3 |
| RB3 | LED 4 |
| RB4 | LED 5 |
| RB5 | LED 6 |
| RB6 | LED 7 |
| RB7 | LED 8 |

**PORTB Configuration:**
- `TRISB = 0x00` – Configures all PORTB pins as outputs.
- `PORTB = 0xFF` – Turns all LEDs ON.
- `PORTB = 0x00` – Turns all LEDs OFF.

---

## 💻 Projects

### 1. LED Blinking Using Timer0

**Source File:** `TIMER0.c`

**Description:**
- Uses the 8-bit Timer0 module.
- Configures the Timer0 prescaler using OPTION_REG.
- Loads the initial timer value into TMR0.
- Waits for the Timer0 overflow flag (TMR0IF).
- Clears the overflow flag after each overflow.
- Repeats the process to generate a delay.

**Timer Configuration:**

| Register | Value | Purpose |
|---|---|---|
| OPTION_REG | `0x07` | Internal clock, prescaler 1:256 |
| TMR0 | `236` | Initial timer value |
| TMR0IF | Cleared after overflow | Indicates Timer0 overflow |

**Output:**
- All eight LEDs turn ON.
- After the delay, all LEDs turn OFF.
- The sequence repeats continuously.

### 2. LED Blinking Using Timer1

**Source File:** `TIMER1.c`

**Description:**
- Uses the 16-bit Timer1 module.
- Configures Timer1 using T1CON.
- Loads initial values into TMR1H and TMR1L.
- Waits for the Timer1 overflow flag (TMR1IF).
- Clears the overflow flag after each overflow.
- Repeats the timer operation to generate a delay.

**Timer Configuration:**

| Register | Value | Purpose |
|---|---|---|
| T1CON | `0x31` | Internal clock, 1:8 prescaler, Timer1 ON |
| TMR1H | `0xFD` | High byte of initial value |
| TMR1L | `0x8F` | Low byte of initial value |
| TMR1IF | Cleared after overflow | Indicates Timer1 overflow |

**Output:**
- All eight LEDs turn ON.
- After the delay, all LEDs turn OFF.
- The sequence repeats continuously.

### 3. LED Blinking Using Timer2

**Source File:** `TIMER2.c`

**Description:**
- Uses the 8-bit Timer2 module.
- Configures the period register PR2.
- Configures Timer2 prescaler and postscaler using T2CON.
- Waits for the Timer2 interrupt flag (TMR2IF).
- Clears the flag after each period-match event.
- Repeats the timer operation to generate a delay.

**Timer Configuration:**

| Register | Value | Purpose |
|---|---|---|
| PR2 | `20` | Sets Timer2 period |
| TMR2 | `0` | Initial timer value |
| T2CON | `0x7F` | Prescaler 1:16, postscaler 1:16, Timer2 ON |
| TMR2IF | Cleared after period match | Indicates Timer2 period-match event |

**Output:**
- All eight LEDs turn ON.
- After the delay, all LEDs turn OFF.
- The sequence repeats continuously.

---

## ▶️ How to Run

1. Open MPLAB X IDE.
2. Create a new PIC16F877A project.
3. Select the XC8 compiler.
4. Add the required timer source file.
5. Build the project and generate the HEX file.
6. Open the Proteus simulation circuit.
7. Connect eight LEDs to PORTB through suitable current-limiting resistors.
8. Load the HEX file into the PIC16F877A.
9. Run the simulation.
10. Observe the LED blinking sequence.

---

## 📚 Learning Outcomes

- Understanding hardware timers in PIC16F877A.
- Understanding 8-bit and 16-bit timers.
- Configuring Timer0, Timer1 and Timer2 registers.
- Understanding prescalers and postscalers.
- Understanding timer overflow and period-match flags.
- Generating time delays using hardware timers.
- Interfacing LEDs with PORTB.

---

**Tools Used:** MPLAB X IDE | XC8 Compiler | Proteus 8
