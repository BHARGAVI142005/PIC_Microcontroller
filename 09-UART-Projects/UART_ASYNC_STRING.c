/*
 * File:   USART_ASYNC_STRING.c
 * Author: deena
 *
 * Created on November 3, 2026, 2:05 PM
 */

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

int main()
{
    TRISC6 = 0;
    TRISC7 = 1;

    // USART Configuration
    TXSTA = 0X26;
    RCSTA = 0X90;
    SPBRG = 129;

    char str[] = "EMBEDDED";
    int i;

    while(1)
    {
        for(i = 0; str[i] != '\0'; i++)
        {
            TXREG = str[i];

            while(TRMT == 0);//Don't proceed until the current character has finished transmitting
        }

        __delay_ms(1000);
    }
}
