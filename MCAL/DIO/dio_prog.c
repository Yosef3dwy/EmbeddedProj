#include <stdio.h>
#include "../../libs/bitmask.h"


#include "dio_int.h"
#include "dio_priv.h"
#include "dio_int.h"


void DIO_InitPin(uint8 port, uint8 pin, uint8 dir)
{
    BIT_SET(SYSCTL_RCGCGPIO_R, port);
    while (GET_BIT(SYSCTL_PRGPIO_R, port) == 0) asm("NOP");

    switch (port)
    {
    case DIO_PORTA:
        BIT_CLEAR(GPIO_PORTA_AFSEL_R, pin);
        BIT_CLEAR(GPIO_PORTA_PUR_R, pin);
        BIT_CLEAR(GPIO_PORTA_PDR_R, pin);

        if (dir == DIO_OUTPUT)
        {
            BIT_SET(GPIO_PORTA_DIR_R, pin);
        }
        else
        {
            BIT_CLEAR(GPIO_PORTA_DIR_R, pin);
            if (dir == DIO_INPUT_PULLUP)        BIT_SET(GPIO_PORTA_PUR_R, pin);
            else if (dir == DIO_INPUT_PULLDOWN) BIT_SET(GPIO_PORTA_PDR_R, pin);
        }

        BIT_SET(GPIO_PORTA_DEN_R, pin);
        break;

    case DIO_PORTB:
        BIT_CLEAR(GPIO_PORTB_AFSEL_R, pin);
        BIT_CLEAR(GPIO_PORTB_PUR_R, pin);
        BIT_CLEAR(GPIO_PORTB_PDR_R, pin);

        if (dir == DIO_OUTPUT)
        {
            BIT_SET(GPIO_PORTB_DIR_R, pin);
        }
        else
        {
            BIT_CLEAR(GPIO_PORTB_DIR_R, pin);
            if (dir == DIO_INPUT_PULLUP)        BIT_SET(GPIO_PORTB_PUR_R, pin);
            else if (dir == DIO_INPUT_PULLDOWN) BIT_SET(GPIO_PORTB_PDR_R, pin);
        }

        BIT_SET(GPIO_PORTB_DEN_R, pin);
        break;

    case DIO_PORTC:
        if (pin <= 3) break;

        BIT_CLEAR(GPIO_PORTC_AFSEL_R, pin);
        BIT_CLEAR(GPIO_PORTC_PUR_R, pin);
        BIT_CLEAR(GPIO_PORTC_PDR_R, pin);

        if (dir == DIO_OUTPUT)
        {
            BIT_SET(GPIO_PORTC_DIR_R, pin);
        }
        else
        {
            BIT_CLEAR(GPIO_PORTC_DIR_R, pin);
            if (dir == DIO_INPUT_PULLUP)        BIT_SET(GPIO_PORTC_PUR_R, pin);
            else if (dir == DIO_INPUT_PULLDOWN) BIT_SET(GPIO_PORTC_PDR_R, pin);
        }

        BIT_SET(GPIO_PORTC_DEN_R, pin);
        break;

    case DIO_PORTD:
        if (pin == 7)
        {
            GPIO_PORTD_LOCK_R = GPIO_LOCK_KEY;
            BIT_SET(GPIO_PORTD_CR_R, pin);
        }

        BIT_CLEAR(GPIO_PORTD_AFSEL_R, pin);
        BIT_CLEAR(GPIO_PORTD_PUR_R, pin);
        BIT_CLEAR(GPIO_PORTD_PDR_R, pin);

        if (dir == DIO_OUTPUT)
        {
            BIT_SET(GPIO_PORTD_DIR_R, pin);
        }
        else
        {
            BIT_CLEAR(GPIO_PORTD_DIR_R, pin);
            if (dir == DIO_INPUT_PULLUP)        BIT_SET(GPIO_PORTD_PUR_R, pin);
            else if (dir == DIO_INPUT_PULLDOWN) BIT_SET(GPIO_PORTD_PDR_R, pin);
        }

        BIT_SET(GPIO_PORTD_DEN_R, pin);
        if (pin == 7) GPIO_PORTD_LOCK_R = 0;
        break;

    case DIO_PORTE:
        BIT_CLEAR(GPIO_PORTE_AFSEL_R, pin);
        BIT_CLEAR(GPIO_PORTE_PUR_R, pin);
        BIT_CLEAR(GPIO_PORTE_PDR_R, pin);

        if (dir == DIO_OUTPUT)
        {
            BIT_SET(GPIO_PORTE_DIR_R, pin);
        }
        else
        {
            BIT_CLEAR(GPIO_PORTE_DIR_R, pin);
            if (dir == DIO_INPUT_PULLUP)        BIT_SET(GPIO_PORTE_PUR_R, pin);
            else if (dir == DIO_INPUT_PULLDOWN) BIT_SET(GPIO_PORTE_PDR_R, pin);
        }

        BIT_SET(GPIO_PORTE_DEN_R, pin);
        break;

    case DIO_PORTF:
        if (pin == 0)
        {
            GPIO_PORTF_LOCK_R = GPIO_LOCK_KEY;
            BIT_SET(GPIO_PORTF_CR_R, pin);
        }

        BIT_CLEAR(GPIO_PORTF_AFSEL_R, pin);
        BIT_CLEAR(GPIO_PORTF_PUR_R, pin);
        BIT_CLEAR(GPIO_PORTF_PDR_R, pin);

        if (dir == DIO_OUTPUT)
        {
            BIT_SET(GPIO_PORTF_DIR_R, pin);
        }
        else
        {
            BIT_CLEAR(GPIO_PORTF_DIR_R, pin);
            if (dir == DIO_INPUT_PULLUP)        BIT_SET(GPIO_PORTF_PUR_R, pin);
            else if (dir == DIO_INPUT_PULLDOWN) BIT_SET(GPIO_PORTF_PDR_R, pin);
        }

        BIT_SET(GPIO_PORTF_DEN_R, pin);
        if (pin == 0) GPIO_PORTF_LOCK_R = 0;
        break;
    }
}


void DIO_WritePin(uint8 port, uint8 pin, uint8 state)
{
    switch (port)
    {
    case DIO_PORTA:
        if (state == DIO_HIGH) BIT_SET(GPIO_PORTA_DATA_R, pin);
        else                   BIT_CLEAR(GPIO_PORTA_DATA_R, pin);
        break;

    case DIO_PORTB:
        if (state == DIO_HIGH) BIT_SET(GPIO_PORTB_DATA_R, pin);
        else                   BIT_CLEAR(GPIO_PORTB_DATA_R, pin);
        break;

    case DIO_PORTC:
        if (pin <= 3) break; // Protect JTAG/SWD pins (PC0-PC3)
        if (state == DIO_HIGH) BIT_SET(GPIO_PORTC_DATA_R, pin);
        else                   BIT_CLEAR(GPIO_PORTC_DATA_R, pin);
        break;

    case DIO_PORTD:
        if (state == DIO_HIGH) BIT_SET(GPIO_PORTD_DATA_R, pin);
        else                   BIT_CLEAR(GPIO_PORTD_DATA_R, pin);
        break;

    case DIO_PORTE:
        if (state == DIO_HIGH) BIT_SET(GPIO_PORTE_DATA_R, pin);
        else                   BIT_CLEAR(GPIO_PORTE_DATA_R, pin);
        break;

    case DIO_PORTF:
        if (state == DIO_HIGH) BIT_SET(GPIO_PORTF_DATA_R, pin);
        else                   BIT_CLEAR(GPIO_PORTF_DATA_R, pin);
        break;
    }
}

uint8 DIO_ReadPin(uint8 port, uint8 pin)
{
    uint8 pin_val = DIO_LOW;

    switch (port)
    {
    case DIO_PORTA:
        pin_val = GET_BIT(GPIO_PORTA_DATA_R, pin);
        break;

    case DIO_PORTB:
        pin_val = GET_BIT(GPIO_PORTB_DATA_R, pin);
        break;

    case DIO_PORTC:
        pin_val = GET_BIT(GPIO_PORTC_DATA_R, pin);
        break;

    case DIO_PORTD:
        pin_val = GET_BIT(GPIO_PORTD_DATA_R, pin);
        break;

    case DIO_PORTE:
        pin_val = GET_BIT(GPIO_PORTE_DATA_R, pin);
        break;

    case DIO_PORTF:
        pin_val = GET_BIT(GPIO_PORTF_DATA_R, pin);
        break;
    }

    return pin_val;
}

void DIO_TogglePin(uint8 port, uint8 pin)
{
    switch (port)
    {
    case DIO_PORTA:
        BIT_TOGGLE(GPIO_PORTA_DATA_R, pin);
        break;

    case DIO_PORTB:
        BIT_TOGGLE(GPIO_PORTB_DATA_R, pin);
        break;

    case DIO_PORTC:
        if (pin <= 3) break; // Protect JTAG/SWD pins (PC0-PC3)
        BIT_TOGGLE(GPIO_PORTC_DATA_R, pin);
        break;

    case DIO_PORTD:
        BIT_TOGGLE(GPIO_PORTD_DATA_R, pin);
        break;

    case DIO_PORTE:
        BIT_TOGGLE(GPIO_PORTE_DATA_R, pin);
        break;

    case DIO_PORTF:
        BIT_TOGGLE(GPIO_PORTF_DATA_R, pin);
        break;
    }
}