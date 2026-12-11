#  PIC Microcontroller

###  EMBEDDED SYSTEMS | PIC16F877A

PIC16F877A - 8-bit, 40-pin | **Tools:** MPLAB X IDE + XC8 + Proteus 8

##  How To Run

| Step | Action |
| :---: | :--- |
| 1 | Open `.c` in **MPLAB X IDE** |
| 2 | Select Device: **PIC16F877A** |
| 3 | Build with **XC8** - Creates `.hex` |
| 4 | Open **Proteus** - Load `.hex` in PIC |
| 5 | Run Simulation - See Output |

##  BASIC LEVEL

### 1. GPIO - LED Projects
| No | Project | Code | Output |
| :---: | :--- | :---: | :---: |
| 1 | **ON / OFF** | [ONOFF](./01-LED-Projects/LED_ONOFF.c) | <img src="./01-LED-Projects/OUTPUT-screenshots/LED%20GLOWING%20ON%20AND%20OFF%20PATTERN.png" width="100"> |
| 2 | **One By One** | [ONEBYONE](.01-LED-Projects/LED_ONEBYONE_.c) | <img src="./01-LED-Projects/OUTPUT-screenshots/LED%20GLOWING%20ONE%20BY%20ONE%20PATTERN.png" width="100"> |
| 3 | **Pattern** | [PATTERN](./01-LED-Projects/LED_PATTERN_.c) | <img src="./01-LED-Projects/OUTPUT-screenshots/LED%20GLOWING%20INWARD%20TO%20OUTWARD%20PATTERN.png" width="100"> |
| 4 | **Reverse** | [REVERSE](./01-LED-Projects/LED_REVERSE_.c) | <img src="./01-LED-Projects/OUTPUT-screenshots/LED%20GLOWING%20REVERSE%20PATTERN.png" width="100"> |
| 5 | **Odd / Even** | [ODDEVEN](./01-LED-Projects/LED_ODDEVEN_.c) | <img src="./01-LED-Projects/OUTPUT-screenshots/LED%20GLOWING%20ODD%20AND%20EVEN%20PATTERN.png" width="100"> |

### 2. LED SWITCH Projects
| No | Project | Code | Output |
| :---: | :--- | :---: | :---: |
| 1 | **ON / OFF** | [ONOFF](./02-LED-SWITCH-Projects/LEDWSWITCH_ONOFF_.c) | <img src="./02-LED-SWITCH-Projects/OUTPUT-screenshort/SWITCH_ONOFF.png" width="100"> |
| 2 | **One By One** | [ONEBYONE](./02-LED-SWITCH-Projects/LEDWSWITCH_ONEBYONE_.c) | <img src="./02-LED-SWITCH-Projects/OUTPUT-screenshort/SWITCH_ONEbyONE.png" width="100"> |
| 3 | **Inward** | [PATTERN](./02-LED-SWITCH-Projects/LEDWSWITCH_PATTERN_.c) | <img src="./02-LED-SWITCH-Projects/OUTPUT-screenshort/SWITCH_INWARD.png" width="100"> |
| 4 | **Outward** | [REVERSE-PAT](./02-LED-SWITCH-Projects/LEDWSWITCH_PATTERNREVERSE_.c) | <img src="./02-LED-SWITCH-Projects/OUTPUT-screenshort/SWITCH_OUTWARD.png" width="100"> |
| 5 | **Reverse** | [REVERSE](./02-LED-SWITCH-Projects/LEDWSWITCH_REVERSE_.c) | <img src="./02-LED-SWITCH-Projects/OUTPUT-screenshort/SWITCH_REVERSE.png" width="100"> |
| 6 | **Odd / Even** | [ODDEVEN](./02-LED-SWITCH-Projects/LEDWSWITCH_ODDEVEN_.c) | <img src="./02-LED-SWITCH-Projects/OUTPUT-screenshort/SWITCH_ODDEVEN.png" width="100"> |

### 3. 7 Segment Projects
| No | Project | Code | Output |
| :---: | :--- | :---: | :---: |
| 1 | **0 to 9 - CA** | [0TO9-CA](./03-7SEGMENT-Projects/7SEGMENT_0TO9COMMONANODE_.c) | <img src="./03-7SEGMENT-Projects/OUTPUT-screenshot/7SEG_0TO9_CA.png" width="100"> |
| 2 | **0 to 9 - CC** | [0TO9-CC](./03-7SEGMENT-Projects/7SEGMENT_0TO9COMMONCATHODE.c) | <img src="./03-7SEGMENT-Projects/OUTPUT-screenshot/7SEG_0TO9_CC.png" width="100"> |
| 3 | **0 to 99 - CA** | [0TO99-CA](./03-7SEGMENT-Projects/7SEGMENT_0TO99COMMONANODE.c) | <img src="./03-7SEGMENT-Projects/OUTPUT-screenshot/7SEG_0TO99_CA.png" width="100"> |
| 4 | **0 to 99 - CC** | [0TO99-CC](./03-7SEGMENT-Projects/7SEGMENT_0TO99COMMONCATHODE.c) | <img src="./03-7SEGMENT-Projects/OUTPUT-screenshot/7SEG_0TO99_CC.png" width="100"> |
| 5 | **9 to 0 - CA** | [9TO0-CA](./03-7SEGMENT-Projects/7SEGMENT_9TO0_COMMONANODE.c) | <img src="./03-7SEGMENT-Projects/OUTPUT-screenshot/7SEG_9TO0_CA.png" width="100"> |
| 6 | **9 to 0 - CC** | [9TO0-CC](./03-7SEGMENT-Projects/7SEGMENT_9TO0_COMMONCATHODE.c) | <img src="./03-7SEGMENT-Projects/OUTPUT-screenshot/7SEG_9TO0_CC.png" width="100"> |

### 4. LCD Projects
| No | Project | Code | Output |
| :---: | :--- | :---: | :---: |
| 1 | **LCD_STR** | [LCD_STR](./04-LCD-Projects/LCD_STRING_GIVEN.c) | <img src="./04-LCD-Projects/OUTPUT-screenshot/LCD_STR.png" width="100"> |
| 2 | **LCD_STR_2L** | [LCD_STR_2L](./04-LCD-Projects/LCD_STRING_2LINEGIVEN.c) | <img src="./04-LCD-Projects/OUTPUT-screenshot/LCD_STR_2L.png" width="100"> |
| 3 | **LCD_STR_CHAR** | [LCD_STR_CHAR](./04-LCD-Projects/LCD_STRINGANDCHAR_2LINE.c) | <img src="./04-LCD-Projects/OUTPUT-screenshot/LCD_STR_CHAR.png" width="100"> |
| 4 | **LCD_STR_SL** | [LCD_STR_SL](./04-LCD-Projects/LCD_STRING_SHIFTLEFT.c) | <img src="./04-LCD-Projects/OUTPUT-screenshot/LCD_STR_SL.png" width="100"> |
| 5 | **LCD_STR_SR** | [LCD_STR_SR](./04-LCD-Projects/LCD_STRING_SHIFTRIGHT.c) | <img src="./04-LCD-Projects/OUTPUT-screenshot/LCD_STR_SR.png" width="100"> |

### 5. KEYPAD Projects
| No | Project | Code | Output |
| :---: | :--- | :---: | :---: |
| 1 | **KEYPAD WITH LCD** | [KEYPAD_LCD](./05-KEYPAD-Projects/KEYPAD_WITH_LCDDISPLAY.c) | <img src="./05-KEYPAD-Projects/OUTPUT-screenshot/KEYPAD_WITH_LCD.png" width="100"> |
| 2 | **KEYPAD ALL** | [KEYPAD_ALL](./05-KEYPAD-Projects/KEYPAD_WITH_LCDDISPLAY_ALL.c) | <img src="./05-KEYPAD-Projects/OUTPUT-screenshot/KEYPAD_LCD_ALL.png" width="100"> |
| 3 | **KEYPAD CALCULATOR** | [KEYPAD_CALC](./05-KEYPAD-Projects/KEYPAD_WITH_LCDDISPLAY_CALCULATOR.c) | <img src="./05-KEYPAD-Projects/OUTPUT-screenshot/KEYPAD_LCD_CALCULATOR.png" width="100"> |

##  INTERMEDIATE LEVEL

### 6. ADC Projects
| No | Project | Code | Output |
| :---: | :--- | :---: | :---: |
| 1 | **ADC** | [ADC](./06-ADC-Projects/ADC.c) | <img src="./06-ADC-Projects/OUTPUT-screenshot/ADC.png" width="100"> |

### 7. TIMERS Projects
| No | Project | Code | Output |
| :---: | :--- | :---: | :---: |
| 1 | **TIMER 0** | [TIMER0](./07-TIMERS-Projects/TIMER0.c) | <img src="./07-TIMERS-Projects/OUTPUT-screenshot/TIMER_0.png" width="100"> |
| 2 | **TIMER 1** | [TIMER1](./07-TIMERS-Projects/TIMER1.c) | <img src="./07-TIMERS-Projects/OUTPUT-screenshot/TIMER_1.png" width="100"> |
| 3 | **TIMER 2** | [TIMER2](./07-TIMERS-Projects/TIMER2.c) | <img src="./07-TIMERS-Projects/OUTPUT-screenshot/TIMER_2.png" width="100"> |

### 8. CCP Projects
| No | Project | Code | Output |
| :---: | :--- | :---: | :---: |
| 1 | **CAPTURE RISING EGDE** | [CAPTURE_RISING_EGDE](./08-CCP-Projects/CAPTURE.c) | <img src="./08-CCP-Projects/OUTPUT-screenshot/CAPTURE_RISING_EGDE.png" width="100"> |
| 2 | **CAPTURE FALLING EDGE** | [CAPTURE_FALLING_EGDE](./08-CCP-Projects/CAPTURE_FALLING_EGDE.c) | <img src="./08-CCP-Projects/OUTPUT-screenshot/CAPTURE_FALLING_EDGE.png" width="100"> |
| 3 | **COMPARE** | [COMPARE](./08-CCP-Projects/COMPARE.c) | <img src="./08-CCP-Projects/OUTPUT-screenshot/COMPARE.png" width="100"> |
| 4 | **PWM** | [PWM](./08-CCP-Projects/PWM.c) | <img src="./08-CCP-Projects/OUTPUT-screenshot/PWM.png" width="100"> |

## ADVANCED LEVEL
### 9. UART Projects
| No | Project | Code | Output |
| :---: | :--- | :---: | :---: |
| 1 | **UART ASYNC** | [UART_ASYNC](./09-UART-Projects/UART_ASYNC.c) | <img src="./09-UART-Projects/OUTPUT-screenshot/UART-CHAR.png" width="100"> |
| 2 | **UART ASYNC STRING** | [UART_ASYNC_STRING](./09-UART-Projects/UART_ASYNC_STRING.c) | <img src="./09-UART-Projects/OUTPUT-screenshot/UART-STR.png" width="100"> |

### 10. SPI Projects
| No | Project | Code | Output |
| :---: | :--- | :---: | :---: |
| 1 | **SPI CHAR** | [SPI_CHAR](./10-SPI-Projects/SPI_CHAR.c) | <img src="./10-SPI-Projects/OUTPUT-screenshort/SPI_CHAR.png" width="100"> |
| 2 | **SPI STRING** | [SPI_STRING](./10-SPI-Projects/SPI_STRING.c) | <img src="./10-SPI-Projects/OUTPUT-screenshort/SPI_STR.png" width="100"> |

### 11. I2C Projects
| No | Project | Code | Output |
| :---: | :--- | :---: | :---: |
| 1 | **I2C** | [I2C](./11-I2C-Projects/I2C.c) | <img src="./11-I2C-Projects/OUTPUT-screenshot/I2C.png" width="100"> |

### 12. Mini-projects
| No | Project | Code | Output |
| :---: | :--- | :---: | :---: |
| 1A | **I2C_MASTER_SLAVE** | [I2C-MASTER](./12-Mini-projects/I2C-MASTER.c) | <img src="./12-Mini-projects/OUTPUT-screenshot/I2C_MASTER_SLAVE.png" width="100"> |
| 1B | **I2C_MASTER_SLAVE** | [I2C-SLAVE](./12-Mini-projects/I2C-SLAVE.c) | <img src="./12-Mini-projects/OUTPUT-screenshot/I2C_MASTER_SLAVE.png" width="100"> |
