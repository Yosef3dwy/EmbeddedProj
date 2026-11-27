#ifndef ADC_INT_H_
#define ADC_INT_H_

#include "../../libs/typedef.h"

#define ADC_CH0     0   // PE3
#define ADC_CH1     1   // PE2
#define ADC_CH2     2   // PE1
#define ADC_CH3     3   // PE0
#define ADC_CH4     4   // PD3
#define ADC_CH5     5   // PD2
#define ADC_CH6     6   // PD1
#define ADC_CH7     7   // PD0
#define ADC_CH8     8   // PE5
#define ADC_CH9     9   // PE4
#define ADC_CH10    10  // PB4
#define ADC_CH11    11  // PB5


static void ADC_ConfigAnalogPin(uint8 channel);
void ADC_Init(void);
uint16 ADC_Read(uint8 channel);

#endif