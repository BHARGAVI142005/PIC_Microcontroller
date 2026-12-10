# 📊 ADC Interfacing with PIC16F877A

### EMBEDDED SYSTEMS | PIC16F877A

This project demonstrates Analog-to-Digital Converter (ADC) interfacing with the PIC16F877A microcontroller. The analog input is read through the AN0 channel and the converted digital value is displayed on a 16×2 LCD.

**Microcontroller:** PIC16F877A  
**Programming Language:** Embedded C  
**IDE:** MPLAB X IDE  
**Compiler:** XC8  
**Simulation:** Proteus 8  
**Oscillator Frequency:** 20 MHz

---

## 📌 Hardware Connections

### ADC Input – AN0

| Component | PIC16F877A Pin | Function |
|---|---|---|
| Analog input | RA0/AN0 | ADC input channel |
| VDD | VDD | Positive supply |
| VSS | VSS | Ground |

### 16×2 LCD – 8-bit Mode

| LCD Pin | PIC16F877A Pin |
|---|---|
| RS | RB0 |
| RW | RB1 |
| EN | RB2 |
| D0–D7 | PORTD (RD0–RD7) |

**Pin Configuration:**
- `TRISA0 = 1` – RA0 configured as input.
- `TRISD = 0x00` – PORTD configured as output.
- RB0, RB1 and RB2 configured as LCD control outputs.
- LCD operates in 8-bit mode.

---

## 💻 Project

### 1. ADC Value Display on LCD

**Source File:** `ADC.c`

**Description:**

- Reads an analog signal through the AN0 channel.
- Starts ADC conversion using the GO/DONE bit.
- Waits until the conversion is completed.
- Combines ADRESH and ADRESL to obtain the 10-bit ADC result.
- Converts the numerical result into a character string using `sprintf()`.
- Displays the ADC value on the LCD.

### ADC Configuration

| Register | Value | Purpose |
|---|---|---|
| ADCON0 | `0x81` | Enables ADC and selects AN0 |
| ADCON1 | `0x80` | Right-justified ADC result; analog input configuration |

### ADC Conversion Process

1. Analog voltage is applied to RA0/AN0.
2. ADC conversion is started.
3. The controller waits for conversion completion.
4. The 10-bit result is obtained from ADRESH and ADRESL.
5. The result is converted into a string.
6. The digital value is displayed on the LCD.

### ADC Resolution

The PIC16F877A has a 10-bit ADC.

\[
2^{10}=1024 \text{ levels}
\]

For a 5 V reference voltage:

\[
ADC\ Value=\frac{V_{IN}\times1023}{5}
\]

The expected digital output ranges from **0 to 1023**.

| Analog Input | Approximate ADC Value |
|---|---:|
| 0 V | 0 |
| 1 V | 205 |
| 2 V | 409 |
| 3 V | 614 |
| 4 V | 818 |
| 5 V | 1023 |

*These values assume a 0–5 V reference range.*

---

## ▶️ How to Run

1. Open MPLAB X IDE.
2. Create a new PIC16F877A project.
3. Select the XC8 compiler.
4. Add `ADC.c` to the project.
5. Build the project and generate the HEX file.
6. Open the Proteus simulation circuit.
7. Connect the analog input to RA0/AN0.
8. Load the HEX file into the PIC16F877A.
9. Run the simulation.
10. Change the analog input voltage and observe the ADC value on the LCD.

---

## 📚 Learning Outcomes

- Understanding analog-to-digital conversion.
- Configuring ADC registers.
- Selecting an ADC input channel.
- Understanding 10-bit ADC resolution.
- Reading ADRESH and ADRESL registers.
- Interfacing an LCD in 8-bit mode.
- Displaying numerical ADC results using Embedded C.

---

**Tools Used:** MPLAB X IDE | XC8 Compiler | Proteus 8
