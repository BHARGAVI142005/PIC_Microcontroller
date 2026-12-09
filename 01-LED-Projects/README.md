# PIC Microcontroller - Revision Notes

### EMBEDDED SYSTEMS | PIC16F877A

## 1. GPIO - LED

**How It Works:** TRIS = 0 makes pin Output. PORT = 1 gives 5V, LED ON. PORT = 0 gives 0V, LED OFF. Pattern is made by changing PORTB value in loop with delay. LED needs 220 ohm resistor to limit current.

**Which Is Better:** PORTB is better than PORTA for LED because PORTA has analog pins which create confusion, PORTB is pure digital.

**Diagram:**
```mermaid
flowchart LR
    PIC[PIC16F877A PORTB] --> R[220 Ohm Resistor]
    R --> LED[LED]
    LED --> GND[GND]
