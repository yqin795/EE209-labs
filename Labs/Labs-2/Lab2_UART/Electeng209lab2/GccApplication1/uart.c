/*
 * uart.c
 *
 * Created: 2026/8/11 23:42:10
 *  Author: ADMIN
 */ 
#include "uart.h"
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