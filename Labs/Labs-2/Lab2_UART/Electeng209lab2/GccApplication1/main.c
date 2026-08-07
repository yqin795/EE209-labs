/*
 * GccApplication1.c
 *
 * Created: 2026/7/31 19:53:32
 * Author : ADMIN
 */ 
#define F_CPU 2000000UL
#include <avr/io.h>
#include <string.h> 
#include <util/delay.h>

void usart_init(uint16_t baud_rate){
	UCSR0B |= (1<<TXEN0);
	UBRR0 = 2000000 / (16 * baud_rate) - 1;
}

void usart_transmit(uint8_t data) {
	while((UCSR0A & (1<<UDRE0)) == 0){
		;
	}
	UDR0 = data;
}
int main(void)
{
    usart_init(12);
    while (1) 
    {
		usart_transmit(51);
		_delay_ms(500);
    }
}

