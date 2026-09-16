/*
 * EE209_Lab4ADC.c
 *
 * Created: 2026/9/1 22:46:21
 * Author : ADMIN
 */ 

#include <avr/io.h>
#include "adc.h"
void usart_transmit_voltage(uint32_t voltage_mV){
	uint8_t digit1;
	uint8_t digit2;
	uint8_t digit3;
	uint8_t digit4;
	digit1 = voltage_mV % 10;
	voltage_mV = voltage_mV/10;
	digit2 = voltage_mV % 10;
	voltage_mV = voltage_mV / 10;
	digit3 = voltage_mV % 10;
	voltage_mV = voltage_mV/10;
	digit4 = voltage_mV;
	
	usart_transmit(digit4 + 48);
	usart_transmit(digit3 + 48);
	usart_transmit(digit2 + 48);
	usart_transmit(digit1 + 48);
	usart_transmit('m');
	usart_transmit('V');
	usart_transmit(44);
	usart_transmit(32);
}
int main(void)
{
    /* Replace with your application code */
	
	adc_init();
	usart_init(9600);
	uint16_t adc_value;
	uint32_t voltage_mV;
	uint8_t digit1;
	uint8_t digit2;
	uint8_t digit3;
	uint8_t digit4;
	
	usart_transmit('\n');
	
   
		usart_transmit_array("ADC0 ADC1 \n");
		for (int i = 0; i < 40; i++){
			adc_value = adc_read(0);
			voltage_mV = adc_convert_mv(adc_value);
			usart_transmit_voltage(voltage_mV);
			
			adc_value = adc_read(1);
			voltage_mV = adc_convert_mv(adc_value);
			usart_transmit_voltage(voltage_mV);
			
			usart_transmit("\n");
			_delay_ms(0.1);
		
	
		
		
	}
}

