/*
 * ADC.c
 *
 * Created: 2026/9/1 22:49:26
 *  Author: ADMIN
 */ 
#include "adc.h"
#include <avr/io.h>

void adc_init(){
	ADMUX |= (1<<REFS0) | (1<<MUX1);
	ADCSRA |= (1<<ADEN)|(1<<ADPS2);
	ADCSRB = 0b00000000;
	
	
}
uint16_t adc_read(uint8_t chan){
	ADMUX &= 0xF0;
	ADMUX = (ADMUX & 0xF0) | (chan & 0x0F); 
	ADCSRA |= (1<<ADSC);
	while(!(ADCSRA & (1<<ADIF))){
		;
	}
	return ADC;
	
}
uint32_t adc_convert_mv(uint16_t value){
	uint16_t step_size = (5000)/(1024);

	uint32_t voltage_mV = (uint32_t)((value )* step_size);
	return voltage_mV;
	
}

void usart_init(uint32_t baud_rate)//if set uint_16 here everything in the bracket is set to uint 16
{
	UCSR0B |= (1<<TXEN0);
	UCSR0C = 0b00000110;
	UBRR0 = F_CPU / (16 * baud_rate) - 1;
}

void usart_transmit(uint8_t data) {
	while((UCSR0A & (1<<UDRE0)) == 0){
		;
	}
	UDR0 = data;
}

void usart_transmit_array(char* msg){
	for (uint8_t i = 0; i < strlen(msg); i++){
		usart_transmit(msg[i]); 
	}
	
}