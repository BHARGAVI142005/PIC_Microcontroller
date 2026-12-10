# 📡 USART Interfacing with PIC16F877A

### EMBEDDED SYSTEMS | PIC16F877A

This section demonstrates asynchronous serial communication using the USART module of the PIC16F877A microcontroller.

The programs transmit individual characters and strings through the UART transmitter using the TX pin.

**Microcontroller:** PIC16F877A  
**Programming Language:** Embedded C  
**IDE:** MPLAB X IDE  
**Compiler:** XC8  
**Simulation:** Proteus 8  
**Oscillator Frequency:** 20 MHz  
**Communication Mode:** Asynchronous USART  
**Baud Rate:** Approximately 9600 bps

---

## 📌 Hardware Connections

### USART Pins

| PIC16F877A Pin | Function |
|---|---|
| RC6/TX | Serial data transmission |
| RC7/RX | Serial data reception |

**Pin Configuration:**
- `TRISC6 = 0` – RC6 configured as output.
- `TRISC7 = 1` – RC7 configured as input.
- The programs use the USART transmitter.
- A virtual terminal can be connected to observe transmitted characters.

### Virtual Terminal Connections in Proteus

| PIC16F877A | Virtual Terminal |
|---|---|
| RC6/TX | RXD |
| GND | GND |

---

## 💻 Projects

### 1. USART Asynchronous Character Transmission

**Source File:** `USART_ASYNC.c`

**Description:**
- Configures the USART module in asynchronous mode.
- Sets the baud rate to approximately 9600 bps.
- Enables the transmitter and serial port.
- Transmits the character `A` through RC6/TX.
- Waits until the transmission is completed.
- Repeats the transmission every one second.

**USART Configuration:**

| Register | Value | Purpose |
|---|---|---|
| TXSTA | `0x26` | Asynchronous mode, high-speed baud rate, transmitter enabled |
| RCSTA | `0x90` | Serial port enabled, continuous receive enabled |
| SPBRG | `129` | Baud-rate generator value for approximately 9600 bps |

**Output:**

The virtual terminal repeatedly displays:

`A`

### 2. USART Asynchronous String Transmission

**Source File:** `USART_ASYNC_STRING.c`

**Description:**
- Configures USART in asynchronous mode.
- Initializes the string `EMBEDDED`.
- Transmits the string one character at a time.
- Uses the transmission status flag to wait for each character to finish.
- Repeats the string transmission after a one-second delay.

**USART Configuration:**

| Register | Value | Purpose |
|---|---|---|
| TXSTA | `0x26` | Configures asynchronous transmission |
| RCSTA | `0x90` | Enables serial communication |
| SPBRG | `129` | Sets baud rate to approximately 9600 bps |

**Output:**

The virtual terminal repeatedly displays:

`EMBEDDED`

---

## 📚 USART Working Principle

1. Configure RC6 as the transmitter output.
2. Configure RC7 as the receiver input.
3. Enable the USART serial port.
4. Configure asynchronous communication.
5. Set the required baud rate.
6. Load the character into TXREG.
7. The USART transmits the data serially through RC6/TX.
8. The receiver or virtual terminal displays the transmitted data.

---

## ▶️ How to Run

1. Open MPLAB X IDE.
2. Create a new PIC16F877A project.
3. Select the XC8 compiler.
4. Add the required `.c` source file.
5. Build the project and generate the HEX file.
6. Open the Proteus circuit.
7. Connect RC6/TX to the virtual terminal's RXD pin.
8. Set the virtual terminal baud rate to 9600.
9. Load the HEX file into the PIC16F877A.
10. Run the simulation and observe the transmitted data.

---

## 📚 Learning Outcomes

- Understanding USART serial communication.
- Understanding synchronous and asynchronous communication.
- Configuring USART registers.
- Understanding baud-rate generation.
- Using TXREG for data transmission.
- Understanding the TRMT transmission status flag.
- Transmitting individual characters and strings.
- Observing serial communication using a virtual terminal.

---

**Tools Used:** MPLAB X IDE | XC8 Compiler | Proteus 8
