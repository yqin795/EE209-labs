/*
 * ADC.c
 *
 * Created: 2026/9/1 22:49:26
 *  Author: ADMIN
 */ 
void adc_init(){
	ADMUX |= (1<<REFS1);
	ADCSRA |= (1<<ADEN)
	
	
}
uint16_t adc_read(uint8_t chan){
	ADMUX = (1<<chan);
	ADMUX |= (1<<ADSC);
	while(~(ADCSRA & (1<<ADIF))){
		;
	}
	return ADC;
	
}