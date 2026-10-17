/*
 * display.h
 *
 * Created: 2026/9/29 20:19:21
 *  Author: ADMIN
 */ 


#ifndef DISPLAY_H_
#define DISPLAY_H_
#include <stdint.h>
void init_display();
void seperate_and_load_characters(uint16_t number);
void send_next_character_to_display();
void interrupt_setup();
void timer_set_up();

#endif /* DISPLAY_H_ */