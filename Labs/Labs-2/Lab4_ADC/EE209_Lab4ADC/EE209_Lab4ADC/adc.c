/*
 * ADC.c
 *
 * Created: 2026/9/1 22:49:26
 *  Author: ADMIN
 */ 
#include "adc.h"
void adc_init(){
	ADMUX |= (1<<REFS1);
	ADCSRA |= (1<<ADEN);
	
	
}
uint16_t adc_read(uint8_t chan){
	ADMUX = (1<<chan);
	ADMUX |= (1<<ADSC);
	while(~(ADCSRA & (1<<ADIF))){
		;
	}
	return ADC;
	
}
uint32_t adc_convert_mv(value){
	uint16_t step_size = (5.0f)/(2^10) * 1000;

	uint32_t voltage_mV = value * step_size;
	return voltage_mV;
	
}