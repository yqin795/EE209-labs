/*
 * GccApplication1.c
 *
 * Created: 28/09/2026 8:40:30 pm
 * Author : yqin795
 */ 
#define F_CPU 20000000UL 
#include <avr/io.h>
#include <util/delay.h>
#include <avr/interrupt.h>
void init_display(){
	DDRC |= (1<<DDC5)|(1<<DDC4) | (1<<DDC3);
	DDRD |= (1<<DDD7) | (1<<DDD6) | (1<<DDD5) | (1<<DDD4);
}
void send_next_character_to_display(uint8_t number){
	for (int i = 7; i >= 0; i--){
		if (number & (1<<i)){
			PORTC |= (1<<PC4);
			
			PINC |= (1<<PINC3);
			PINC |= (1<<PINC3);
			
		} else {
			PORTC &= ~(1<<PC4);
			PINC |= (1<<PINC3);
			PINC |= (1<<PINC3);
		}
	}
	PORTC |= (1<<PC5);
	PORTC &= ~(1<<PC5);
	
}
int main(void)
{
	init_display();
	uint8_t pattern_num = 0b00000111;
	PORTD &= ~(1<<PD7);
	PORTD |= (1<<PD6);
	PORTD |= (1<<PD5);
	PORTD |= (1<<PD4);
	PORTC &= ~(1<<PC3);
	PORTC &= ~(1<<PC5);
	send_next_character_to_display(pattern_num);
    /* Replace with your application code */
    while (1) 
    {
		
    }
}

