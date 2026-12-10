# 🔢 Keypad Interfacing with PIC16F877A

### EMBEDDED SYSTEMS | PIC16F877A

This section contains programs for interfacing a **4×4 matrix keypad** with the PIC16F877A microcontroller. The pressed key is detected using GPIO scanning and displayed on a 16×2 LCD.

**Microcontroller:** PIC16F877A  
**Programming Language:** Embedded C  
**IDE:** MPLAB X IDE  
**Compiler:** XC8  
**Simulation:** Proteus 8  
**Oscillator Frequency:** 20 MHz

---

## 📌 Hardware Connections

### 4×4 Keypad – PORTB

| Keypad Pin | PIC16F877A Pin | Function |
|---|---|---|
| Row 1 | RB0 | Output |
| Row 2 | RB1 | Output |
| Row 3 | RB2 | Output |
| Row 4 | RB3 | Output |
| Column 1 | RB4 | Input |
| Column 2 | RB5 | Input |
| Column 3 | RB6 | Input |
| Column 4 | RB7 | Input |

**PORTB configuration:**
- `TRISB = 0xF0`
- RB0–RB3 are configured as outputs.
- RB4–RB7 are configured as inputs.

### 16×2 LCD – PORTD

| LCD Pin | PIC16F877A Pin |
|---|---|
| RS | RD0 |
| EN | RD1 |
| D4 | RD4 |
| D5 | RD5 |
| D6 | RD6 |
| D7 | RD7 |
| RW | GND |

**LCD configuration:**
- `TRISD = 0x00`
- LCD operates in 4-bit mode.
- Data is transferred using RD4–RD7.

---

## 💻 Projects

### 1. Keypad Key Detection and LCD Display

**Source File:** `KEYPAD_WITH_LCDDISPLAY.c`

**Description:**
- Scans a 4×4 matrix keypad.
- Detects the pressed row and column.
- Identifies the corresponding key using a key map.
- Displays the pressed key on the LCD.

**Keypad Layout:**

| 7 | 8 | 9 | / |
|---|---|---|---|
| 4 | 5 | 6 | * |
| 1 | 2 | 3 | - |
| O | 0 | = | + |

**Output:**
- First LCD line displays `Press Key:`.
- Second LCD line displays the detected key.

### 2. Keypad with LCD – Display All Keys

**Source File:** `KEYPAD_WITH_LCDDISPLAY_ALL.c`

**Description:**
- Scans the keypad continuously.
- Uses row-by-row scanning to detect key presses.
- Uses PORTB internal weak pull-ups for column inputs.
- Displays each pressed key on the LCD.
- Includes basic key debouncing and key-release detection.

**Keypad Layout:**

| 7 | 8 | 9 | C |
|---|---|---|---|
| 4 | 5 | 6 | B |
| 1 | 2 | 3 | A |
| * | 0 | # | D |

**Output:**
- LCD displays `Press Key:`.
- Every detected key is displayed on the second line.

### 3. Keypad-Based Calculator Using LCD

**Source File:** `KEYPAD_WITH_LCDDISPLAY_CALCULATOR.c`

**Description:**

Implements a basic calculator using a 4×4 matrix keypad and a 16×2 LCD.

**Operations Supported:**

| Key | Operation |
|---|---|
| A | Addition (+) |
| B | Subtraction (-) |
| C | Multiplication (*) |
| D | Division (/) |
| * | Clear |
| # | Calculate result |

**Working:**
1. Enter the first number using the keypad.
2. Press an operator key (A, B, C or D).
3. Enter the second number.
4. Press `#` to calculate.
5. The result is displayed on the LCD.
6. Press `*` to clear and start a new calculation.

**Features:**
- Supports numbers with up to 4 digits per operand.
- Performs addition, subtraction, multiplication and integer division.
- Handles division-by-zero input with an error message.

---

## ▶️ How to Run

1. Open MPLAB X IDE.
2. Create a new PIC16F877A project.
3. Select the XC8 compiler.
4. Add the required `.c` source file.
5. Build the project and generate the `.hex` file.
6. Open the Proteus simulation circuit.
7. Load the generated HEX file into the PIC16F877A.
8. Run the simulation.
9. Press keypad buttons and observe the LCD output.

---

## 📚 Learning Outcomes

- Understanding 4×4 matrix keypad interfacing.
- Configuring GPIO pins as input and output.
- Understanding row-column scanning.
- Detecting and identifying keypad inputs.
- Implementing key debouncing and key-release detection.
- Interfacing a 16×2 LCD in 4-bit mode.
- Developing a keypad-based calculator using Embedded C.

---

**Tools Used:** MPLAB X IDE | XC8 Compiler | Proteus 8
