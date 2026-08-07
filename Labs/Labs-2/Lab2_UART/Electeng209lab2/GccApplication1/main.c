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
// Fill in the blanks below to describe how to send a number to a terminal: We can extract the individual digits of a number by using the modulo operator.
// Then we encode an individual digit into its ASCII equivalent by simply adding the decimal number 48. 
// Then we iterate through each digit of the number using a while loop, writing each character to the UDR0 register. 
int main(void)
{
	
    usart_init((uint32_t)9600);
    while (1) 
    {
		uint16_t number = 345;
		uint16_t digit3 = number % 10;
		number /= 10;
		uint16_t digit2 = number % 10;
		number /= 10;
		uint16_t digit1 = number % 10;

		usart_transmit((uint8_t)(digit1 + 48));
		usart_transmit((uint8_t)(digit2 + 48));
		usart_transmit((uint8_t)(digit3 + 48));
		_delay_ms(500);
    }
}

