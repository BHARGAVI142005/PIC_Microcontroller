// SLAVE - PIC16F877A @ 20MHz, I2C slave address 0x50, LED on RB0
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

void main(void){
    unsigned char temp;

    TRISB0 = 0;              // LED output
    RB0 = 0;

    TRISC3 = 1;              // SCL
    TRISC4 = 1;              // SDA

    SSPADD  = 0xA0;          // 7-bit address 0x50 << 1
    SSPSTAT = 0x80;
    SSPCON2 = 0x00;
    SSPCON  = 0x36;          // SSPEN=1, CKP=1, I2C slave 7-bit
    SSPIF = 0;

    while(1){
        if(SSPIF){
            if(SSPOV || WCOL){            // overflow / collision: flush
                temp = SSPBUF;
                SSPOV = 0;
                WCOL = 0;
            }
            else if(!(SSPSTAT & 0x20)){   // D/A = 0 -> address byte
                temp = SSPBUF;            // read to clear BF (hardware ACKs)
            }
            else{                         // D/A = 1 -> data byte
                temp = SSPBUF;
                if(temp == 'Y')      RB0 = 1;   // pressed  -> LED ON
                else if(temp == 'Z') RB0 = 0;   // released -> LED OFF
            }
            CKP = 1;                      // release clock
            SSPIF = 0;
        }
    }
}