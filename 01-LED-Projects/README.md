# GPIO – LED Interfacing

### EMBEDDED SYSTEMS | PIC16F877A

## 1. Overview

GPIO (General Purpose Input/Output) is used to interface external devices such as LEDs, switches and sensors with a microcontroller.

## 2. How It Works

- `TRISB = 0x00` configures PORTB pins as outputs.
- `PORTB = 0x01` makes RB0 HIGH.
- HIGH output turns ON the LED (when connected active-high).
- LOW output turns OFF the LED.
- Changing PORTB values inside a loop generates LED patterns.
- A 220Ω or 330Ω resistor limits LED current.

## 3. Which Is Better?

| PORTA | PORTB |
|---|---|
| Has analog-capable pins | Has digital I/O pins |
| Requires analog configuration when using digital functions | Generally simpler for digital interfacing |
| Some pins have peripheral functions | Has interrupt-on-change capability on selected pins |

**Better Choice:** PORTB is convenient for basic LED interfacing. PORTA can also be used after configuring the relevant pins for digital operation.

## 4. Hardware Connections

- RB0 → 220Ω resistor → LED Anode
- LED Cathode → GND
- PIC16F877A → 5V supply

## 5. Working Diagram

```mermaid
flowchart LR
    PIC[PIC16F877A PORTB] --> R[220 Ohm Resistor]
    R --> LED[LED]
    LED --> GND[GND]
```

## 6. Important Registers

| Register | Function |
|---|---|
| TRISB | Configures PORTB direction |
| PORTB | Writes output / reads pin state |

## 7. Applications

- LED blinking
- LED patterns
- Status indicators
- Output control
