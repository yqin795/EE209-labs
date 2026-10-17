/*
 * EE209_Lab6TimersPre.c
 *
 * Created: 18/09/2026 5:04:38 PM
 * Author : yqin795
 */ 
#define F_CPU 2000000UL
#include <avr/io.h>
#include <util/delay.h>


int main(void)
{
	DDRB = 0b11111111;
	DDRC = 0b00000000;
	DDRD = 0b00000000;
    /* Replace with your application code */
    while (1) 
    {
		_delay_ms(125);
		PORTB |= (1<<PB5);
		_delay_ms(375);
		PORTB &= ~(1<<PB5);
		
    }
}

