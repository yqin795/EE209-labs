/*
 * led.c
 *
 * Created: 18/09/2026 6:30:11 PM
 *  Author: yqin795
 */ 
#include "led.h"
#include <avr/io.h>
void led_toggle(){
	PINB |= (1<<PINB5);
}