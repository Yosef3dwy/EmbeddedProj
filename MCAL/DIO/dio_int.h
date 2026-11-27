#ifndef DIO_INT
#define DIO_INT

#include "../../libs/typedef.h"


#define DIO_PORTA   0
#define DIO_PORTB   1
#define DIO_PORTC   2
#define DIO_PORTD   3
#define DIO_PORTE   4
#define DIO_PORTF   5

// 4 Pin Modes
#define DIO_INPUT           0
#define DIO_OUTPUT          1
#define DIO_INPUT_PULLUP    2
#define DIO_INPUT_PULLDOWN  3

// Pin Logic States
#define DIO_LOW             0
#define DIO_HIGH            1


void DIO_InitPin(uint8 port, uint8 pin, uint8 dir);
void DIO_WritePin(uint8 port, uint8 pin, uint8 state);
uint8 DIO_ReadPin(uint8 port, uint8 pin);
void DIO_TogglePin(uint8 port, uint8 pin);


#endif