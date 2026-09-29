/*
 * GccApplication1.c
 *
 * Created: 28/09/2026 8:40:30 pm
 * Author : yqin795
 */ 
#define F_CPU 20000000UL 
#include <avr/io.h>
#include <util/delay.h>
#include <avr/interrupt.h>
#include "display.h"

int main(void)
{
	uint16_t current_num = 0;

	init_display();
	timer_set_up();
	interrupt_setup();

	while (1)
	{
		seperate_and_load_characters(current_num);
		_delay_ms(100);
		current_num++;
		if (current_num > 9999) {
			current_num = 0;
		}
	}
}
