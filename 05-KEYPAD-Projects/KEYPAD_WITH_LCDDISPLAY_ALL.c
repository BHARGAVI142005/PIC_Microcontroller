/*
 * File:   KEYPAD_WITH_LCDDISPLAY_ALL.c
 * Author: deena
 *
 * Created on October 27, 2026, 12:10 PM
 */


#include <xc.h>
#define _XTAL_FREQ 20000000

// CONFIGURATION BITS
#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = OFF
#pragma config BOREN = ON
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

// LCD PINS
#define RS RD0
#define EN RD1

// LCD ENABLE
void lcd_enable(void)
{
    EN = 1;
    __delay_ms(2);
    EN = 0;
    __delay_ms(2);
}

// LCD COMMAND
void lcd_cmd(unsigned char cmd)
{
    RS = 0;

    PORTD = (PORTD & 0x0F) | (cmd & 0xF0);
    lcd_enable();

    PORTD = (PORTD & 0x0F) | ((cmd << 4) & 0xF0);
    lcd_enable();

    if(cmd == 0x01 || cmd == 0x02)
        __delay_ms(2);
}

// LCD DATA
void lcd_data(unsigned char data)
{
    RS = 1;

    PORTD = (PORTD & 0x0F) | (data & 0xF0);
    lcd_enable();

    PORTD = (PORTD & 0x0F) | ((data << 4) & 0xF0);
    lcd_enable();
}

// LCD STRING
void lcd_string(const char *str)
{
    while(*str)
    {
        lcd_data(*str);
        str++;
    }
}

// LCD INITIALIZATION
void lcd_init(void)
{
    TRISD = 0x00;
    PORTD = 0x00;

    __delay_ms(20);

    lcd_cmd(0x02);
    lcd_cmd(0x28);
    lcd_cmd(0x0C);
    lcd_cmd(0x06);
    lcd_cmd(0x01);
}

// 4x4 KEYPAD SCAN
char keypad_scan(void)
{
    const char key_map[4][4] = {
        {'7','8','9','C'},
        {'4','5','6','B'},
        {'1','2','3','A'},
        {'*','0','#','D'}
    };

    unsigned char row;
    unsigned char col;
    unsigned char value;

    for(row = 0; row < 4; row++)
    {
        // All rows HIGH, selected row LOW
        PORTB = 0x0F;
        PORTB &= (unsigned char)~(1 << row);

        __delay_ms(5);

        value = PORTB & 0xF0;

        for(col = 0; col < 4; col++)
        {
            if(!(value & (1 << (col + 4))))
            {
                __delay_ms(30);

                if(!(PORTB & (1 << (col + 4))))
                {
                    while(!(PORTB & (1 << (col + 4))))
                    {
                        // Wait until key is released
                    }

                    __delay_ms(30);
                    return key_map[row][col];
                }
            }
        }
    }

    return 0;
}

// MAIN FUNCTION
void main(void)
{
    char key;

    ADCON1 = 0x06;

    TRISB = 0xF0;   // RB0-RB3 output, RB4-RB7 input
    PORTB = 0x0F;

    OPTION_REGbits.nRBPU = 0;  // Enable PORTB weak pull-ups

    lcd_init();

    lcd_cmd(0x80);
    lcd_string("Press Key:");

    lcd_cmd(0xC0);

    while(1)
    {
        key = keypad_scan();

        if(key != 0)
        {
            lcd_data(key);
        }
    }
}