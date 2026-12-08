/*
 * File:   LEDWSWITCH_REVERSE_.c
 * Author: deena
 *
 * Created on October 19, 2026, 12:56 PM
 */


// Configuration bits
#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = OFF
#pragma config BOREN = OFF
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

#include <xc.h>

#define _XTAL_FREQ 20000000

#define LED PORTB
#define sw RD7

void main()
{
    TRISD = 0x80;  // RD7 input, RD0-RD6 output
    TRISB = 0x00;  // PORTB as output

    LED = 0x00;    // All LEDs OFF

    while (1)
    {
        if (sw == 1)
        {
        LED=0x80;
        __delay_ms(200);
        LED=0x00;
        LED=0x40;
        __delay_ms(200);
        LED=0x00;
        LED=0x20;
        __delay_ms(200);
        LED=0x00;
        LED=0x10;
        __delay_ms(200);
        LED=0x00;
        LED=0x08;
        __delay_ms(200);
        LED=0x00;
        LED=0x04;
        __delay_ms(200);
        LED=0x00;
        LED=0x02;
        __delay_ms(200);
        LED=0x00;
       LED=0x01;
        __delay_ms(200);
        LED=0x00;
        }
        else
        {
            LED = 0x00;  // All LEDs OFF
        }
    }
}