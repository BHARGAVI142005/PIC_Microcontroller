/*
 * File:   TIMER0.c
 * Author: deena
 *
 * Created on October 27, 2026, 1:57 PM
 */

#pragma config FOSC = HS        
#pragma config WDTE = OFF       
#pragma config PWRTE = OFF      
#pragma config BOREN = OFF     
#pragma config LVP = OFF         
#pragma config CPD = OFF        
#pragma config WRT = OFF        
#pragma config CP = OFF         

#include <xc.h>
#define led PORTB
void delay(unsigned int ms);

int main()
{
    TRISB=0x00;
    led=0x00;
    
    while(1)
    {
        led=0xff;
        delay(1000);
        led=0x00;
        delay(1000);
    }
}

void delay(unsigned int ms)
{
    unsigned int i;
    OPTION_REG=0X07;  // 0000 0111
    for(i=0;i<ms;i++)
    {
        TMR0 = 236;
        while (TMR0IF==0);
        TMR0IF=0;
    }
}

