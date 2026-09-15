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
    while (1) 
    {
		_delay_ms(1);
		uint16_t adc_value = adc_read(2);
		uint32_t voltage_mV = adc_convert_mv(adc_value);
		
    }
}

