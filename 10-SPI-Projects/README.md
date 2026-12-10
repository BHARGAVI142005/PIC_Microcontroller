# 📡 SPI Interfacing with PIC16F877A

### EMBEDDED SYSTEMS | PIC16F877A

This section demonstrates synchronous serial communication using the MSSP (Master Synchronous Serial Port) module of the PIC16F877A microcontroller.

The programs use SPI Master mode to communicate with an external SPI EEPROM. They demonstrate byte-write and page-write operations, along with an EEPROM read transaction.

**Microcontroller:** PIC16F877A  
**Programming Language:** Embedded C  
**IDE:** MPLAB X IDE  
**Compiler:** XC8  
**Simulation:** Proteus 8  
**Oscillator Frequency:** 20 MHz  
**Communication Mode:** SPI Master Mode  
**SPI Clock Frequency:** 5 MHz (Fosc/4)

---

## 📌 Hardware Connections

### SPI Pins

| PIC16F877A Pin | SPI Signal | Function |
|---|---|---|
| RC0 | CS / SS1 | EEPROM Chip Select |
| RC1 | SS2 | Additional Chip Select (unused) |
| RC3 | SCK | Serial Clock |
| RC4 | SDI / MISO | Serial Data Input |
| RC5 | SDO / MOSI | Serial Data Output |

**Pin Configuration:**

- `TRISC = 0x10` – Configures RC4 as input and other PORTC pins as outputs.
- RC3 generates the SPI clock.
- RC5 transmits serial data.
- RC4 receives serial data.
- RC0 selects the EEPROM using the chip-select signal.

### EEPROM Connections

| PIC16F877A | SPI EEPROM |
|---|---|
| RC0 | CS |
| RC3 | SCK |
| RC4 | SO / MISO |
| RC5 | SI / MOSI |
| VDD | VCC |
| GND | GND |

---

## 💻 Projects

### 1. SPI EEPROM Byte Write

**Source File:** `SPI_BYTE_WRITE.c`

**Description:**

- Initializes the PIC16F877A in SPI Master mode.
- Configures the SPI clock using the MSSP module.
- Sends the Write Enable (WREN) instruction.
- Sends the EEPROM WRITE instruction.
- Sends the memory address `0x00FF`.
- Writes the character `A` into EEPROM memory.
- Sends the Write Disable (WRDI) instruction.
- Performs an EEPROM read transaction.

**SPI Configuration:**

| Register | Value | Purpose |
|---|---|---|
| TRISC | `0x10` | Configures SPI input and output pins |
| SSPCON | `0x20` | Enables SPI Master mode with Fosc/4 clock |
| SSPSTAT | `0x40` | Configures SPI clock phase and sampling |
| SSPBUF | Data | Holds transmitted and received data |
| SSPIF | `0` | Clears the SPI transfer completion flag |

**EEPROM Instructions:**

| Instruction | Hexadecimal | Purpose |
|---|---|---|
| WREN | `0x06` | Enables write operation |
| WRITE | `0x02` | Writes data into EEPROM |
| READ | `0x03` | Reads data from EEPROM |
| WRDI | `0x04` | Disables write operation |

**Expected transmitted data:**

| Memory Address | Data |
|---|---|
| `0x00FF` | `A` |

### 2. SPI EEPROM Page Write

**Source File:** `SPI_PAGE_WRITE.c`

**Description:**

- Initializes the PIC16F877A in SPI Master mode.
- Enables EEPROM writing using the WREN instruction.
- Sends the EEPROM WRITE instruction.
- Sends the starting memory address `0x0000`.
- Uses a `for` loop to transmit characters from `A` to `Z`.
- Sends the WRDI instruction to disable writing.
- Performs an EEPROM read transaction.

**SPI Configuration:**

| Register | Value | Purpose |
|---|---|---|
| TRISC | `0x10` | Configures SPI input and output pins |
| SSPCON | `0x20` | Enables SPI Master mode |
| SSPSTAT | `0x40` | Configures SPI clock phase and sampling |
| SSPBUF | Data | Holds transmitted and received data |
| SSPIF | `0` | Clears the SPI transfer completion flag |

**Expected transmitted data:**

`A B C D E F G H I J K L M N O P Q R S T U V W X Y Z`

---

## 📚 SPI Working Principle

1. Initialize the MSSP module in SPI Master mode.
2. Configure the SPI input and output pins.
3. Pull the chip-select pin LOW to select the EEPROM.
4. Send the required EEPROM instruction through SSPBUF.
5. The master generates the clock through SCK.
6. Data is transmitted through SDO/MOSI.
7. Received data enters through SDI/MISO.
8. SSPIF becomes 1 when an 8-bit transfer is complete.
9. Clear SSPIF after checking the transfer status.
10. Pull chip select HIGH to end the communication transaction.

---

## 📊 SPI vs UART

| Feature | SPI | UART |
|---|---|---|
| Communication | Synchronous | Asynchronous |
| Clock | Separate clock signal | No separate clock signal |
| Speed | Generally higher | Depends on baud rate |
| Data Transfer | Full-duplex | Full-duplex |
| Signal Lines | Usually 4 | Usually 2 |
| Synchronization | Clock signal | Start and stop bits |
| Device Selection | Chip Select | No built-in chip select |
| Applications | EEPROM, sensors, displays | GPS, Bluetooth, serial terminals |

### Advantages of SPI

- High-speed data communication.
- Full-duplex data transmission.
- No start and stop bits for every byte.
- Suitable for external EEPROM and peripheral devices.
- Multiple slave devices can share the same SPI bus using separate chip-select signals.

### Drawbacks of UART

- Start and stop bits add transmission overhead.
- Both devices must use compatible baud-rate settings.
- Clock differences can cause communication errors.
- No built-in slave selection mechanism.
- Multiple devices require additional addressing or communication protocol logic.

**Note:** SPI is not always better than UART. SPI is generally preferred for high-speed communication with peripheral chips, whereas UART is useful for simple serial communication between devices.

---

## 📌 EEPROM Read Operation

Both programs contain an EEPROM read function.

1. Send the READ instruction (`0x03`).
2. Send the memory address.
3. Transmit dummy bytes (`0x00`) to generate clock pulses.
4. Receive the stored data through the MISO line.

**Note:** The current `SPI_read_byte()` function does not store or display the received EEPROM data.

---

## ▶️ How to Run

1. Open MPLAB X IDE.
2. Create a new PIC16F877A project.
3. Select the XC8 compiler.
4. Add the required `.c` source file.
5. Build the project and generate the HEX file.
6. Open the Proteus circuit.
7. Connect the PIC16F877A SPI pins to the external SPI EEPROM.
8. Load the HEX file into the PIC16F877A.
9. Run the simulation.
10. Observe SPI communication signals using a logic analyzer or oscilloscope.

---

## 📚 Learning Outcomes

- Understanding SPI serial communication.
- Understanding synchronous and asynchronous communication.
- Configuring MSSP registers in PIC16F877A.
- Understanding SPI Master mode.
- Understanding clock polarity and clock phase.
- Performing EEPROM byte-write operations.
- Performing EEPROM page-write operations.
- Understanding EEPROM read and write instructions.
- Comparing SPI and UART communication protocols.
- Understanding full-duplex data transmission.

---

**Tools Used:** MPLAB X IDE | XC8 Compiler | Proteus 8 | PIC16F877A | SPI EEPROM
