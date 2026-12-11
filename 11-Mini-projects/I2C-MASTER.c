// MASTER - PIC16F877A @ 20MHz, I2C master, button on RC0 (to GND), external 10k pull-up
#include <xc.h>
#define _XTAL_FREQ 20000000

#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = OFF
#pragma config BOREN = OFF
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

#define SLAVE_ADDR_W 0xA0   // 7-bit 0x50 << 1 | W(0)

// Wait for SSPIF with a timeout. Returns 0 = ok, 1 = timeout
static unsigned char I2C_WaitIF(void){
    unsigned int t = 0;
    while(!SSPIF){
        if(++t > 20000) return 1;
    }
    SSPIF = 0;
    return 0;
}

void I2C_Init(void){
    TRISC3 = 1;          // SCL
    TRISC4 = 1;          // SDA
    SSPCON  = 0x28;      // I2C master, SSPEN = 1
    SSPCON2 = 0x00;
    SSPADD  = 49;        // 20MHz / (4*(49+1)) = 100kHz
    SSPSTAT = 0x80;      // SMP = 1 (slew control off) for 100kHz
    SSPIF = 0;
}

void I2C_Start(void){
    SSPIF = 0;
    SEN = 1;
    I2C_WaitIF();
}

void I2C_Stop(void){
    SSPIF = 0;
    PEN = 1;
    I2C_WaitIF();
}

// Returns 0 = ACK received, 1 = NACK / timeout
unsigned char I2C_Write(unsigned char d){
    SSPIF = 0;
    SSPBUF = d;
    if(I2C_WaitIF()) return 1;
    return ACKSTAT;
}

// Returns 0 = success, 1 = slave did not ACK
unsigned char I2C_Send(unsigned char data){
    unsigned char err = 0;
    I2C_Start();
    err = I2C_Write(SLAVE_ADDR_W);
    if(!err) err = I2C_Write(data);
    I2C_Stop();
    return err;
}

void main(void){
    unsigned char lastState = 1;
    unsigned char curState;
    unsigned char tries;

    TRISC0 = 1;              // button input
    I2C_Init();
    __delay_ms(200);         // let slave boot

    while(1){
        curState = RC0;      // 1 = released, 0 = pressed
        if(curState != lastState){
            __delay_ms(50);  // debounce
            curState = RC0;
            if(curState != lastState){
                for(tries = 0; tries < 3; tries++){      // retry if NACK
                    if(I2C_Send(curState ? 'Z' : 'Y') == 0) break;
                    __delay_ms(5);
                }
                lastState = curState;
            }
        }
        __delay_ms(10);
    }
}