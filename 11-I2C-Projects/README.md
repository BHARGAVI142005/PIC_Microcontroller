# 📡 I2C Interfacing with PIC16F877A

### EMBEDDED SYSTEMS | PIC16F877A

This section demonstrates synchronous serial communication using the MSSP (Master Synchronous Serial Port) module of the PIC16F877A microcontroller.

The program uses I2C Master mode to communicate with an external I2C EEPROM. It demonstrates start condition, slave addressing, memory addressing, data transmission and stop condition.

**Microcontroller:** PIC16F877A  
**Programming Language:** Embedded C  
**IDE:** MPLAB X IDE  
**Compiler:** XC8  
**Simulation:** Proteus 8  
**Oscillator Frequency:** 20 MHz  
**Communication Mode:** I2C Master Mode  
**Clock Frequency:** Configured using SSPADD

---

## 📌 Hardware Connections

### I2C Pins

| PIC16F877A Pin | I2C Signal | Function |
|---|---|---|
| RC3 | SCL | Serial Clock |
| RC4 | SDA | Serial Data |

**Pin Configuration:**

- `TRISC3 = 1` – Configures SCL for I2C operation.
- `TRISC4 = 1` – Configures SDA for I2C operation.
- RC3 generates the serial clock in Master mode.
- RC4 transfers data between the master and slave.

### EEPROM Connections

| PIC16F877A | I2C EEPROM |
|---|---|
| RC3 / SCL | SCL |
| RC4 / SDA | SDA |
| VDD | VCC |
| GND | GND |

**Important:** I2C requires pull-up resistors on both SCL and SDA. Connect suitable pull-ups to the supply voltage according to the EEPROM and circuit specifications.

---

## 💻 Projects

### 1. I2C Master – EEPROM Data Transmission

**Source File:** `I2C_MASTER.c`

**Description:**

- Initializes the PIC16F877A in I2C Master mode.
- Configures the MSSP module for I2C communication.
- Generates the START condition.
- Sends the slave address with the WRITE bit.
- Sends the memory address MSB and LSB.
- Transmits the character `Y` to the EEPROM.
- Generates a STOP condition.
- Starts another I2C write transaction.
- Transmits the character `Z`.
- Generates the final STOP condition.

**I2C Configuration:**

| Register | Value | Purpose |
|---|---|---|
| SSPCON | `0x28` | Enables MSSP in I2C Master mode |
| SSPCON2 | `0x00` | Clears additional I2C control settings |
| SSPSTAT | `0x00` | Configures MSSP status and slew-rate settings |
| SSPADD | `0x20` | Sets the I2C clock divider |
| TRISC3 | `1` | Configures SCL pin |
| TRISC4 | `1` | Configures SDA pin |
| SSPBUF | Data | Holds transmitted or received data |

**Expected transmitted data:**

| Transaction | Slave Address Byte | Memory Address | Data |
|---|---|---|---|
| 1 | `0xAE` | `0x0000` | `Y` |
| 2 | `0xA0` | `0x0000` | `Z` |

**Note:** The code uses two different slave address bytes (`0xAE` and `0xA0`). If both transactions are intended for the same EEPROM, verify the address. Also, both transactions use memory address `0x0000`, so the second write may overwrite the first if they target the same device.

---

## 📚 I2C Working Principle

I2C uses two communication lines:

- **SCL:** Serial Clock Line.
- **SDA:** Serial Data Line.

### I2C Communication Sequence

1. The master generates a START condition.
2. The master sends the 7-bit slave address followed by the R/W bit.
3. The slave responds with an ACK or NACK.
4. The master sends the memory address.
5. The master transmits the required data.
6. The receiver acknowledges each received byte.
7. The master generates a STOP condition to finish communication.

### Important I2C Conditions

| Condition | Function |
|---|---|
| START | Begins I2C communication |
| Repeated START | Starts another transaction without releasing the bus |
| STOP | Ends I2C communication |
| ACK | Acknowledges successful byte reception |
| NACK | Indicates that a byte was not acknowledged |

---

## 📌 I2C Functions Used

| Function | Purpose |
|---|---|
| `I2C_master_init()` | Initializes I2C Master mode |
| `I2C_master_wait()` | Waits until the MSSP module is ready |
| `I2C_master_start()` | Generates START condition |
| `I2C_master_repeated_start()` | Generates repeated START condition |
| `I2C_master_stop()` | Generates STOP condition |
| `I2C_master_write()` | Transmits one byte through SSPBUF |

**Note:** The repeated START function is defined but not used in this program. The read function is only declared and has no implementation.

---

## 📊 Comparison of I2C, SPI and UART

| Feature | I2C | SPI | UART |
|---|---|---|---|
| Communication | Synchronous | Synchronous | Asynchronous |
| Clock | Separate SCL | Separate SCK | No separate clock |
| Signal Lines | 2 | Usually 4 | Usually 2 |
| Data Transfer | Half-duplex | Full-duplex | Full-duplex |
| Device Selection | Device address | Chip Select | No built-in selection |
| Speed | Moderate | Generally high | Depends on baud rate |
| Multiple Devices | Supports multiple addressed devices | Supports multiple slaves | Requires additional protocol logic |
| Hardware Complexity | Moderate | Simple protocol, more wiring | Simple |
| Applications | EEPROM, RTC, sensors | EEPROM, displays, high-speed peripherals | GPS, Bluetooth, serial terminals |

## Advantages of I2C

- Requires only two communication lines.
- Supports multiple slave devices on the same bus.
- Uses device addressing to select individual peripherals.
- Requires fewer wires than SPI when connecting multiple devices.
- Supports ACK and NACK for receiver acknowledgement.
- Suitable for connecting sensors, EEPROMs and RTC modules.

### Why I2C Is Preferred in Some Applications

I2C is particularly useful when multiple low-to-moderate-speed peripherals need to communicate with one microcontroller.

For example, a single PIC16F877A can communicate with an EEPROM, RTC and temperature sensor using the same SCL and SDA bus, provided each device has a unique address.

### Drawbacks of I2C

- Generally slower than SPI.
- Requires pull-up resistors on SDA and SCL.
- Half-duplex communication.
- Shared bus can become more complex as devices are added.
- Device address conflicts can occur.
- Communication can be affected by bus capacitance and wiring length.

---

## 📚 Why I2C, SPI and UART Are Used

Each protocol has its own advantages.

| Protocol | Best Use |
|---|---|
| I2C | Connecting multiple low-speed peripherals using two wires |
| SPI | High-speed communication with peripheral devices |
| UART | Simple point-to-point serial communication |

**Important:** I2C is not universally better than SPI and UART. Its main advantage is connecting multiple addressed devices using only two signal lines.

---

## ▶️ How to Run

1. Open MPLAB X IDE.
2. Create a new PIC16F877A project.
3. Select the XC8 compiler.
4. Add the required `.c` source file.
5. Build the project and generate the HEX file.
6. Open the Proteus circuit.
7. Connect RC3/SCL and RC4/SDA to the I2C EEPROM.
8. Add pull-up resistors to SCL and SDA.
9. Load the HEX file into the PIC16F877A.
10. Run the simulation and observe the I2C signals using a logic analyzer.

---

## 📚 Learning Outcomes

- Understanding I2C serial communication.
- Understanding synchronous and asynchronous protocols.
- Configuring MSSP registers in PIC16F877A.
- Understanding I2C Master mode.
- Understanding START, STOP and repeated START conditions.
- Understanding ACK and NACK.
- Performing I2C data transmission.
- Understanding slave addressing and memory addressing.
- Comparing I2C, SPI and UART protocols.

---

**Tools Used:** MPLAB X IDE | XC8 Compiler | Proteus 8 | PIC16F877A | I2C EEPROM
