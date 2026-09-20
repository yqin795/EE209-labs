/*
 * timer0.c
 *
 * Created: 18/09/2026 6:29:36 PM
 *  Author: yqin795
 */ 
#include "timer0.h"
#include "led.h"
#include <avr/io.h>
#include <avr/interrupt.h>
volatile uint16_t counter = 0;
ISR(TIMER0_COMPA_vect){
	
	counter++;
}
void timer0_init(){
	
	TCCR0A |= (1<<WGM01);
	
	OCR0A = 77;
	TIMSK0 |= (1<<OCIE0A);
	TCCR0B |= (1<<CS02);
	
}

uint8_t timer0_check_clear_compare(){
	if( TIFR0 & (1 << OCF0A)){ //TODO: check compare flag
		TIFR0 |= (1<<OCF0A);
		
		//Note: in datasheet this is done by writing 1 to the compare flag
		return 1;
	}
	return 0;
}