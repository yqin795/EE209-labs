/*
 * EE209Lab6timers.c
 *
 * Created: 18/09/2026 6:28:32 PM
 * Author : yqin795
 */ 
#define F_CPU 2000000UL
#include "timer0.h"
#include "led.h"
#include <stdint.h>
#include <avr/io.h>
#include <avr/interrupt.h>

int main(void){
	//TODO: set direction of LED port to OUTPUT
	EICRA |= (1<<ISC00);
	DDRB = 0b11111111;
	DDRC = 0b00000000;
	DDRD = 0b00000000;
	uart_init(9600);
	
	sei();
	while(1){
		cli();
		
	}
}