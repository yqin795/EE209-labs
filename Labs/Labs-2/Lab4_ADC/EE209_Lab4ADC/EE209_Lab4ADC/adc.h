/*
 * adc.h
 *
 * Created: 2026/9/1 22:50:42
 *  Author: ADMIN
 */ 


#ifndef ADC_H_
#define ADC_H_
#define F_CPU 2000000UL
#include <stdint.h>
#include <avr/io.h>  
#include <util/delay.h>
#include <string.h>
void adc_init();
uint16_t adc_read(uint8_t chan);
uint32_t adc_convert_mv(value);
void usart_init(uint32_t baud_rate);
void usart_transmit(uint8_t data);



#endif /* ADC_H_ */