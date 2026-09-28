/*
 * GccApplication1.c
 *
 * Created: 2026/9/26 23:22:04
 * Author : ADMIN
 */ 
#define F_CPU 20000000UL 
#include <avr/io.h>
#include <util/delay.h>
#include <avr/interrupt.h>
volatile uint8_t current_num;
volatile uint8_t digit_to_disable = 1;
volatile uint8_t seg_pattern[10] = {0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F};
void display_init(){
	DDRB &= ~(1<<DDB7);
	DDRB |= (1<<DDB5) | (1<<DDB0) | (1<<DDB1) | (1<<DDB4);
	DDRC = 0b00111111;
	
}
void interrupt_setup(){

	PCICR |= (1<<PCIE0);
	PCMSK0 |=  (1<<PCINT7);
	TIMSK0 |= (1<<OCIE0A); 
	OCR0A = 77;
	sei();
}
void timer_set_up(){
	TCCR0A |= (1<<WGM01); //set CTC mode
	TCCR0B |= (1<<CS02);
	
}

ISR(PCINT0_vect){
	if(!(PORTB & (1<<PB7))){
		current_num = 0;
		show_pattern(0x3F);
	}
}

ISR(TIMER0_COMPA_vect){
	
	digit_to_disable = 3 - digit_to_disable;
	if(digit_to_disable == 1){
		PORTB |= (1<<PB0);
		PORTB &= ~(1<<PB1);
		show_pattern(seg_pattern[current_num % 10]);
	} else {
		PORTB |= (1<<PB1);
		PORTB &= ~(1<<PB0);
		show_pattern(seg_pattern[current_num /10]);
	}
	
}
void show_pattern(uint8_t pattern){
	PORTC = pattern & 0b00111111;

	if(pattern & (1<<6)){
		PORTB |= (1<<PB4);
		
	} else {
		PORTB &= ~(1<<PB4);
	}
	
}
int main(void)

{
    /* Replace with your application code */
	interrupt_setup();
	display_init();
	timer_set_up();

	
    while (1) 
    {

		_delay_ms(100);
		current_num++;
		if(current_num == 100){
			current_num = 0;
		}

    } 
	
}

