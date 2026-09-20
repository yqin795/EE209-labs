/*
 * Timer0.h
 *
 * Created: 18/09/2026 6:28:58 PM
 *  Author: yqin795
 */ 


#ifndef TIMER0_H_
#define TIMER0_H_
#include <stdbool.h>
#include <stdint.h>
extern volatile uint16_t counter;
extern volatile uint16_t finish_count;
extern volatile uint16_t Vfrequency;
extern volatile uint32_t Vperiod;
extern volatile uint16_t resolution_microseconds;
void timer0_init();
uint8_t timer0_check_clear_compare();





#endif /* TIMER0_H_ */