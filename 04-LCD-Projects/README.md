# PIC16F877A – 16x2 LCD Interfacing

## 📟 Overview

This repository contains 16x2 LCD interfacing programs developed using the PIC16F877A microcontroller and Embedded C.

These projects demonstrate LCD initialization, 4-bit communication, character display, string display, two-line text display, and display shifting operations.

The LCD is interfaced with the PIC16F877A using GPIO pins.

## 🛠️ Tools & Technologies

| Component | Description |
|---|---|
| Microcontroller | PIC16F877A |
| Display | 16x2 LCD |
| Programming Language | Embedded C |
| IDE | MPLAB X IDE |
| Compiler | XC8 |
| Simulation | Proteus 8 |
| Clock Frequency | 20 MHz |
| Communication Mode | 4-bit mode |
| RS Pin | RD0 |
| EN Pin | RD1 |
| Data Pins | RD4–RD7 |

## 📂 Projects

### 1. LCD – Display Given String on Two Lines

**File:** `LCD_STRING_2LINEGIVEN.c`

**Description:**

Displays two different strings on the 16x2 LCD.

| LCD Line | Display Text |
|---|---|
| First Line | EMBEDDED C |
| Second Line | WELCOME YOU |

**LCD Commands:**
- `0x80` – Select first line.
- `0xC0` – Select second line.

### 2. LCD – Display Given String

**File:** `LCD_STRING_GIVEN.c`

**Description:**

Displays a given string on the first line of the 16x2 LCD.

| LCD Line | Display Text |
|---|---|
| First Line | EMBEDDED C |
| Second Line | Empty |

### 3. LCD – Shift Text Left

**File:** `LCD_STRING_SHIFTLEFT.c`

**Description:**

Displays two lines of text and continuously shifts the entire LCD display towards the left.

**Display Text:**
- First Line: EMBEDDED C
- Second Line: WELCOME YOU

**LCD Command:** `0x18`

**Scrolling Delay:** 100 ms

### 4. LCD – Shift Text Right

**File:** `LCD_STRING_SHIFTRIGHT.c`

**Description:**

Displays two lines of text and continuously shifts the entire LCD display towards the right.

**Display Text:**
- First Line: EMBEDDED C
- Second Line: WELCOME YOU

**LCD Command:** `0x1C`

**Scrolling Delay:** 100 ms

### 5. LCD – Display Character and String

**File:** `LCD_DISPLAY.c`

**Description:**

Displays an individual character on the first line and a complete string on the second line.

| LCD Line | Display Text |
|---|---|
| First Line | C |
| Second Line | EMBEDDED SYSTEM |

**Functions Used:**
- `lcd_data()` – Displays an individual character.
- `lcd_string()` – Displays a complete string.

## ⚙️ LCD Pin Configuration

| PIC16F877A Pin | LCD Pin | Function |
|---|---|---|
| RD0 | RS | Register Select |
| RD1 | EN | Enable |
| RD4 | D4 | Data Bit 4 |
| RD5 | D5 | Data Bit 5 |
| RD6 | D6 | Data Bit 6 |
| RD7 | D7 | Data Bit 7 |
| GND | RW | Read/Write (write mode) |

## ⚙️ Important LCD Functions

| Function | Purpose |
|---|---|
| `lcd_init()` | Initializes the LCD |
| `lcd_cmd()` | Sends commands to the LCD |
| `lcd_data()` | Sends character data |
| `lcd_string()` | Displays a string |
| `lcd_enable()` | Generates the enable pulse |

## 📌 Important LCD Commands

| Command | Function |
|---|---|
| `0x02` | 4-bit mode initialization |
| `0x28` | 4-bit, 2-line, 5x7 display |
| `0x0C` | Display ON, cursor OFF |
| `0x06` | Cursor moves right |
| `0x01` | Clear display |
| `0x80` | First-line starting position |
| `0xC0` | Second-line starting position |
| `0x18` | Shift display left |
| `0x1C` | Shift display right |

## ▶️ How to Run

1. Open MPLAB X IDE.
2. Create a new PIC16F877A project.
3. Select the XC8 compiler.
4. Add the required LCD C source file.
5. Build the project to generate the HEX file.
6. Open the Proteus simulation circuit.
7. Connect the 16x2 LCD to the PIC16F877A according to the pin configuration.
8. Load the HEX file into the PIC16F877A.
9. Run the simulation and observe the LCD output.

## 🎯 Learning Outcomes

- Understanding 16x2 LCD interfacing.
- Learning 4-bit LCD communication.
- Understanding RS and EN control signals.
- Initializing an LCD using commands.
- Displaying individual characters and strings.
- Displaying text on two LCD lines.
- Implementing left and right display shifting.
- Creating reusable LCD functions in Embedded C.

---

**Platform:** PIC16F877A | MPLAB X IDE | XC8 | Proteus 8

**Category:** Embedded Systems – LCD Interfacing
