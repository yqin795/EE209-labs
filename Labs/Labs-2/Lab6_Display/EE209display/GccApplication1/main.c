/*
 * GccApplication1.c
 *
 * Created: 2026/9/26 23:22:04
 * Author : ADMIN
 */ 

#include <avr/io.h>

void display_init(){
	DDRB &= ~(1<<DDB7);
	DDRB |= (1<<DDB5) | (1<<DDB0) | (1<<DDB1);
	PORTB |= (1<<PB0);
	PORTB &= ~(1<<PB1);
	
}
int main(void)
{
    /* Replace with your application code */
    while (1) 
    {
    }
}

