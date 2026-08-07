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

void usart_init(uint32_t baud_rate){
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
int main(void)
{
	
    usart_init((uint32_t)9600);
    while (1) 
    {
		usart_transmit((uint8_t)51);
		_delay_ms(500);
    }
}

