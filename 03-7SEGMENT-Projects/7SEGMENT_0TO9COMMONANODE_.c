/*
 * 7-SEG 0 to 9 Common Anode
 */

#include <xc.h>
#define _XTAL_FREQ 20000000

// CONFIG
#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = OFF
#pragma config BOREN = OFF
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF
#define seg PORTB

unsigned char SEG[10]={0xC0,0xF9,0xA4,0xB0,0x99,0x92,0x82,0xF8,0x80,0x90};

void main()
{
    TRISB = 0x00;
    //PORTB = 0x00;

    while(1)
    {
        unsigned char i;
        for(i=0;i<=9;i++)
        {
            seg=SEG[i];
            __delay_ms(200);
        }
    }
}