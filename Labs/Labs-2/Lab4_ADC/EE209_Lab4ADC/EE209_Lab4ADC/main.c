/*
 * EE209_Lab4ADC.c
 *
 * Created: 2026/9/1 22:46:21
 * Author : ADMIN
 */ 

#include <avr/io.h>
#include "adc.h"

int main(void)
{
    /* Replace with your application code */
	
	adc_init();
	usart_init();
    while (1) 
    {
		_delay_ms(1);
		uint16_t adc_value = adc_read(2);
		uint32_t voltage_mV = adc_convert_mv(adc_value);
		uint8_t digit1;
		uint8_t digit2;
		uint8_t digit3;
		uint8_t digit4;
	
		
			
			digit1 = voltage_mV % 10;
			voltage_mV = voltage_mV/10;
			digit2 = voltage_mV/10;
			voltage_mV = voltage_mV % 10;
			digit3 = voltage_mV/10;
			voltage_mV = voltage_mV/10;
			digit4 = voltage_mV
			
			usart_transmit(digit4 + 48);
			usart_transmit(digit3 + 48);
			usart_transmit(digit2 + 48);
			usart_transmit(digit1 + 48);
			usart_transmit('m');
			usart_transmit('V');
			usart_transmit(44);
			usart_transmit(32);
			_delay_ms(500);
			
		
		
	}
}

