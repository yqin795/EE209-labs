/*
 * EE209_lab4_prelab.c
 *
 * Created: 29/08/2026 4:07:48 PM
 * Author : yqin795
 */ 
#define F_CPU 20000000UL
#include <avr/io.h>
#include <util/delay.h>

void configure(void){
	DDRB = 0b01100000;  // only PB6 (LED) is output; PB7 (button) stays input   // PB6 output (LED) — but PB7 must be input for the button!
	DDRC = 0b00000000;
	DDRD = 0b00000000;
}

int main(void)
{
	configure();
	while (1)
	{
		if (!(PINB & (1<<PB7))) {   // button pressed -> reads low
			PORTB |= (1<<PB5);      // LED on
			} else {
			PORTB &= ~(1<<PB5);     // LED off
		}
	}
}