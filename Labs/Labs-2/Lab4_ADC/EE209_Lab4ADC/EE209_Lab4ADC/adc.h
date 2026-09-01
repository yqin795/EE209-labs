/*
 * adc.h
 *
 * Created: 2026/9/1 22:50:42
 *  Author: ADMIN
 */ 


#ifndef ADC_H_
#define ADC_H_
#include <stdint.h>
#include <avr/io.h>  
void adc_init();
uint16_t adc_read(uint8_t chan);




#endif /* ADC_H_ */