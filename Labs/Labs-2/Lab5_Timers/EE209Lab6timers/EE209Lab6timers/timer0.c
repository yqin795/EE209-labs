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
#include <string.h>
volatile uint16_t counter = 0;
volatile uint16_t finish_count = 0;
volatile uint16_t Vfrequency;
volatile uint32_t Vperiod;
volatile uint16_t resolution_microseconds = 128/2;
ISR(TIMER0_COMPA_vect){
	
	counter++;
}
ISR(INT0_vect){
	if(PIND & (1<<PIND2)){
		TCNT0 = 0;
		timer0_init();
	} else{
		finish_count = TCNT0;
		TCCR0B = 0;
		Vperiod = resolution_microseconds * finish_count * 1000000;
		Vfrequency = 1/Vperiod;
		uart_transmit_array(Vfrequency);
		
	}
}
void uart_transmit_byte(char byte){
	while ((UCSR0A & 0b00100000) == 0){ //UDRE0 bit is checked to see if it is 0
		; //If UDRE0 bit is not 0, wait until it becomes 0
	}
	//Put the byte to be sent into the UDR0 register
	UDR0 = byte;
}
void uart_transmit_array(char* msg){
	//Loop through each byte in the array
	for (uint8_t i = 0; i < strlen(msg); i++){
		uart_transmit_byte(msg[i]); //Transmit each byte using uart_transmit_byte(char byte)
	}
}
void timer0_init(){
	
	TIMSK0 |= (1<<OCIE0A); // Enables interrupts on output compare match A
	TCCR0B |= (1<<CS02); // sets prescaler to 128
	 // The rising edge of INT0 generates an interrupt request
	
	
}

uint8_t timer0_check_clear_compare(){
	if( TIFR0 & (1 << OCF0A)){ //TODO: check compare flag
		TIFR0 |= (1<<OCF0A);
		
		//Note: in datasheet this is done by writing 1 to the compare flag
		return 1;
	}
	return 0;
}





void uart_init(uint32_t baud_rate){
	UCSR0A = 0b00000000; //None of the settings here are used
	UCSR0B = 0b00001000; //Set TXEN0 bit to 1 (enable transmit) and UCSZ02 bit to 0 (8 data bits)
	//To improve readability we should aim to write this in the form "UCSR0B = (1<<TXEN0);"
	UCSR0C = 0b00000110; //UMSEL0[1..0]=00 (UART mode), UPM0[1..0]=00 (no parity),
	//USBS0=0 (1 stop-bit), UCSZ0[1..0]=11 (8 data bits)
	UBRR0 = 2000000 / (16 * baud_rate) - 1;
	//Set UBRR0 as per baud rate formula
}