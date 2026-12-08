/*
 * File:   KEYPAD_WITH_LCDDISPLAY_CALCULATOR.c
 * Author: deena
 *
 * Created on October 27, 2026, 12:14 PM
 */


#include <xc.h>
#include <stdio.h>

#define _XTAL_FREQ 20000000

#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = ON
#pragma config BOREN = ON
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

#define RS RD0
#define EN RD1

// ---------- LCD ENABLE ----------
void lcd_enable(void)
{
    EN = 1;
    __delay_us(10);
    EN = 0;
    __delay_us(100);
}

// ---------- LCD COMMAND ----------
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

// ---------- LCD DATA ----------
void lcd_data(unsigned char data)
{
    RS = 1;

    PORTD = (PORTD & 0x0F) | (data & 0xF0);
    lcd_enable();

    PORTD = (PORTD & 0x0F) | ((data << 4) & 0xF0);
    lcd_enable();
}

// ---------- LCD STRING ----------
void lcd_string(const char *str)
{
    while(*str)
        lcd_data(*str++);
}

// ---------- LCD INITIALIZATION ----------
void lcd_init(void)
{
    TRISD = 0x00;
    PORTD = 0x00;

    __delay_ms(20);

    RS = 0;

    PORTD = (PORTD & 0x0F) | 0x30;
    lcd_enable();
    __delay_ms(5);

    PORTD = (PORTD & 0x0F) | 0x30;
    lcd_enable();
    __delay_us(200);

    PORTD = (PORTD & 0x0F) | 0x30;
    lcd_enable();
    __delay_us(200);

    PORTD = (PORTD & 0x0F) | 0x20;
    lcd_enable();

    lcd_cmd(0x28);
    lcd_cmd(0x0C);
    lcd_cmd(0x06);
    lcd_cmd(0x01);
}

// ---------- KEYPAD SCAN ----------
char keypad_scan(void)
{
    const char key_map[4][4] = {
        {'7','8','9','D'},
        {'4','5','6','C'},
        {'1','2','3','B'},
        {'*','0','#','A'}
    };

    for(unsigned char row = 0; row < 4; row++)
    {
        PORTB = (unsigned char)(0x0F & ~(1 << row));
        __delay_ms(5);

        for(unsigned char col = 0; col < 4; col++)
        {
            if(!(PORTB & (1 << (col + 4))))
            {
                __delay_ms(30);

                if(!(PORTB & (1 << (col + 4))))
                {
                    while(!(PORTB & (1 << (col + 4))))
                        ;

                    return key_map[row][col];
                }
            }
        }
    }

    return 0;
}

// ---------- DISPLAY INPUT ----------
void show_input(long first, long second, char op,
                unsigned char digits2)
{
    char line[17];

    if(op == 0)
        sprintf(line, "%ld", first);
    else if(digits2 == 0)
        sprintf(line, "%ld%c", first, op);
    else
        sprintf(line, "%ld%c%ld", first, op, second);

    lcd_cmd(0x80);
    lcd_string("                ");
    lcd_cmd(0x80);
    lcd_string(line);
}

// ---------- MAIN ----------
void main(void)
{
    long first = 0;
    long second = 0;
    long answer = 0;

    char key;
    char op = 0;

    unsigned char digits1 = 0;
    unsigned char digits2 = 0;

    TRISB = 0xF0;
    OPTION_REGbits.nRBPU = 0;
    PORTB = 0x0F;

    lcd_init();

    lcd_cmd(0x80);
    lcd_string("KEYPAD CALC");
    lcd_cmd(0xC0);
    lcd_string("Ready...");

    __delay_ms(1000);
    lcd_cmd(0x01);

    while(1)
    {
        key = keypad_scan();

        if(key == 0)
            continue;

        switch(key)
        {
            case '*':
                first = 0;
                second = 0;
                answer = 0;
                op = 0;
                digits1 = 0;
                digits2 = 0;

                lcd_cmd(0x01);
                break;

            case 'A':
            case 'B':
            case 'C':
            case 'D':

                if(digits1 > 0 && op == 0)
                {
                    switch(key)
                    {
                        case 'A':
                            op = '+';
                            break;

                        case 'B':
                            op = '-';
                            break;

                        case 'C':
                            op = '*';
                            break;

                        case 'D':
                            op = '/';
                            break;
                    }

                    show_input(first, second, op, digits2);
                }
                break;

            case '#':
                if(op != 0 && digits2 > 0)
                {
                    switch(op)
                    {
                        case '+':
                            answer = first + second;
                            break;

                        case '-':
                            answer = first - second;
                            break;

                        case '*':
                            answer = first * second;
                            break;

                        case '/':
                            if(second == 0)
                            {
                                lcd_cmd(0xC0);
                                lcd_string("Divide by zero");
                                continue;
                            }

                            answer = first / second;
                            break;
                    }

                    lcd_cmd(0xC0);
                    lcd_string("                ");
                    lcd_cmd(0xC0);

                    {
                        char result[17];
                        sprintf(result, "Ans:%ld", answer);
                        lcd_string(result);
                    }
                }
                break;

            default:
                if(key >= '0' && key <= '9')
                {
                    if(op == 0 && digits1 < 4)
                    {
                        first = first * 10 + (key - '0');
                        digits1++;

                        show_input(first, second, op, digits2);
                    }
                    else if(op != 0 && digits2 < 4)
                    {
                        second = second * 10 + (key - '0');
                        digits2++;

                        show_input(first, second, op, digits2);
                    }
                }
                break;
        }
    }
}