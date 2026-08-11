/*
 * uart.h
 *
 * Created: 2026/8/11 23:42:28
 *  Author: ADMIN
 */ 


#ifndef UART_H_
#define UART_H_
#include <avr/io.h>
#include <string.h>
#include <util/delay.h>
#include <stdlib.h>
#include <stdbool.h>
#define F_CPU 2000000UL
void usart_init(uint32_t baud_rate);
void usart_transmit(uint8_t data);




#endif /* UART_H_ */