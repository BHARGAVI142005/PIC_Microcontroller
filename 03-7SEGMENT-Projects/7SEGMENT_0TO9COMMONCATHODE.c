/*
 * File:   7SEGMENT_0TO9COMMONCATHODE.c
 * Author: deena
 *
 * Created on October 21, 2026, 12:16 PM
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
unsigned char seg[]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f},i=0;

void main() {
    TRISB=0X00;
    while(1){
        for(i=0;i<10;i++){
            PORTB=seg[i];
            __delay_ms(500);
        }
    }
}
