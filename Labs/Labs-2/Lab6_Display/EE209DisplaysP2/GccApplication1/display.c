/*
 * display.c
 *
 * Created: 2026/9/29 20:19:39
 *  Author: ADMIN
 */ 
#include "display.h"
#include <avr/io.h>
#include <avr/interrupt.h>
//Array containing which segments to turn on to display a number between 0 to 9
//As an example seg_pattern[0] is populated with pattern to display number ‘0’
//TODO: Populate this array using your answer to QP.1
const uint8_t seg_pattern[10] = {0x3F, 0x06, 0x5B, 0x4F, 0x66,
0x6D, 0x7D, 0x07, 0x7F, 0x6F};

//4 characters to be displayed on Ds1 to Ds 4
static volatile uint8_t disp_characters[4]={0,0,0,0};

//The current digit (e.g. the 1's, the 10's) of the 4-digit number we're displaying
static volatile uint8_t disp_position=0;

void init_display(){
	DDRC |= (1<<DDC5)|(1<<DDC4) | (1<<DDC3);
	DDRD |= (1<<DDD7) | (1<<DDD6) | (1<<DDD5) | (1<<DDD4);
}
//Populate the array ‘disp_characters[]’ by separating the four digits of ‘number’
//and then looking up the segment pattern from ‘seg_pattern[]’
void seperate_and_load_characters(uint16_t number){
	uint8_t digit1 = number % 10;
	number = number /10;
	uint8_t digit2 = number % 10;
	number = number /10;
	uint8_t digit3 = number % 10;
	uint8_t digit4 = number/10;
	disp_characters[0] = seg_pattern[digit4];   // thousands -> Ds1
	disp_characters[1] = seg_pattern[digit3];   // hundreds  -> Ds2
	disp_characters[2] = seg_pattern[digit2];   // tens      -> Ds3
	disp_characters[3] = seg_pattern[digit1];   // ones      -> Ds4
	//TODO: finish this function
	//1. Separate each digit from ‘number’
	// e.g. if value to display is 1230 the separated digits will be
	//      ‘1’, ‘2’, ‘3’ and ‘0’
	//2. Lookup pattern required to display each digit from ‘seg_pattern[]’
	//   and store this pattern in appropriate position of ‘disp_characters[]’
	// e.g. For digit ‘0’ in example above disp_characters[0] = seg_pattern[0]
	//3. For the project you may modify this pattern to add decimal point at
	//   the position ‘decemal_pos’
}

//Render a single digit from ‘disp_characters[]’ on the display at ‘disp_position’
void send_next_character_to_display(){
	//TODO: finish this function
	
	//1. Based on ‘disp_position’, load the digit to send to a local variable
	uint8_t number = disp_characters[disp_position];
	for (int i = 7; i >= 0; i--){
		if (number & (1<<i)){
			PORTC |= (1<<PC4);
			
			PINC |= (1<<PINC3); //toggles SH_CP
			PINC |= (1<<PINC3);
			
			} else {
			PORTC &= ~(1<<PC4);
			PINC |= (1<<PINC3);
			PINC |= (1<<PINC3);
		}
	}
	
	PORTD |= (1<<PD4) | (1<<PD5) | (1<<PD6) | (1<<PD7);
	PORTC |= (1<<PC5); // sh_st
	PORTC &= ~(1<<PC5);
	PORTD &= ~(1<<(disp_position + 4)); // sets the appropiate DS pin to 0 to light the LED
	disp_position++;
	if(disp_position > 3){
		disp_position = 0;
	}
}
	//2. Send this bit pattern to the shift-register as in Q2.2
	//3. Disable all digits
	//4. Latch the output by toggling SH_ST pin as in Q2.2
	//5. Now, depending on the value of pos, enable the correct digit
	//   (i.e. set Ds1, Ds2, Ds3 and Ds4 appropriately)
	//6. Increment ‘disp_position’ so the next of the 4 digits will be displayed
	//   when function is called again from ISR (reset ‘disp_position’ after 3)
void interrupt_setup(){

	PCICR |= (1<<PCIE0);
	PCMSK0 |=  (1<<PCINT7);
	TIMSK0 |= (1<<OCIE0A);
	OCR0A = 20;
	sei();
}
void timer_set_up(){
	TCCR0A |= (1<<WGM01); //set CTC mode
	TCCR0B |= (1<<CS02);
	
}


ISR(TIMER0_COMPA_vect){

	send_next_character_to_display();
	
}