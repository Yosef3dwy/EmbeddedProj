#include "../../libs/typedef.h"
#include "../../libs/bitmask.h"
#include "adc_priv.h"
#include "adc_config.h"
#include "adc_int.h"

static void ADC_ConfigAnalogPin(uint8 channel)
{
    switch (channel)
    {
    case ADC_CH0: // PE3
    case ADC_CH1: // PE2
    case ADC_CH2: // PE1
    case ADC_CH3: // PE0
    {
        uint8 pin = 3 - channel;
        BIT_SET(SYSCTL_RCGCGPIO_R, 4);
        while (GET_BIT(SYSCTL_PRGPIO_R, 4) == 0);

        BIT_CLEAR(GPIO_PORTE_DIR_R, pin);
        BIT_SET(GPIO_PORTE_AFSEL_R, pin);
        BIT_CLEAR(GPIO_PORTE_DEN_R, pin);
        BIT_SET(GPIO_PORTE_AMSEL_R, pin);
        break;
    }

    case ADC_CH4: // PD3
    case ADC_CH5: // PD2
    case ADC_CH6: // PD1
    case ADC_CH7: // PD0
    {
        uint8 pin = 7 - channel;
        BIT_SET(SYSCTL_RCGCGPIO_R, 3);
        while (GET_BIT(SYSCTL_PRGPIO_R, 3) == 0);

        BIT_CLEAR(GPIO_PORTD_DIR_R, pin);
        BIT_SET(GPIO_PORTD_AFSEL_R, pin);
        BIT_CLEAR(GPIO_PORTD_DEN_R, pin);
        BIT_SET(GPIO_PORTD_AMSEL_R, pin);
        break;
    }

    case ADC_CH8: // PE5
    case ADC_CH9: // PE4
    {
        uint8 pin = (channel == ADC_CH8) ? 5 : 4;
        BIT_SET(SYSCTL_RCGCGPIO_R, 4);
        while (GET_BIT(SYSCTL_PRGPIO_R, 4) == 0);

        BIT_CLEAR(GPIO_PORTE_DIR_R, pin);
        BIT_SET(GPIO_PORTE_AFSEL_R, pin);
        BIT_CLEAR(GPIO_PORTE_DEN_R, pin);
        BIT_SET(GPIO_PORTE_AMSEL_R, pin);
        break;
    }

    case ADC_CH10: // PB4
    case ADC_CH11: // PB5
    {
        uint8 pin = (channel == ADC_CH10) ? 4 : 5;
        BIT_SET(SYSCTL_RCGCGPIO_R, 1);
        while (GET_BIT(SYSCTL_PRGPIO_R, 1) == 0);
        
        BIT_CLEAR(GPIO_PORTB_DIR_R, pin);
        BIT_SET(GPIO_PORTB_AFSEL_R, pin);
        BIT_CLEAR(GPIO_PORTB_DEN_R, pin);
        BIT_SET(GPIO_PORTB_AMSEL_R, pin);
        break;
    }
    }
}

void ADC_Init(void)
{
    // 1. Enable ADC0 clock and wait until ready
    BIT_SET(SYSCTL_RCGCADC_R, 0);
    while (GET_BIT(SYSCTL_PRADC_R, 0) == 0);

    // 2. Set sample rate
    ADC0_PC_R = ADC_SAMPLE_RATE;

    // 3. Disable Sample Sequencer 3 during configuration
    BIT_CLEAR(ADC0_ACTSS_R, 3);

    // 4. Select software trigger for SS3 (clear bits 15:12)
    ADC0_EMUX_R &= ~0xF000;

    // 5. Enable raw interrupt flag (IE0, bit 1) and end-of-sequence (END0, bit 2)
    ADC0_SSCTL3_R = 0x06;

    // 6. Re-enable Sample Sequencer 3
    BIT_SET(ADC0_ACTSS_R, 3);
}

uint16 ADC_Read(uint8 channel)
{
    uint16 result;

    // 1. Configure the corresponding GPIO pin for analog input
    ADC_ConfigAnalogPin(channel);

    // 2. Select the input channel for SS3
    ADC0_SSMUX3_R = (channel & 0x0F);

    // 3. Start conversion on SS3
    BIT_SET(ADC0_PSSI_R, 3);

    // 4. Wait until conversion completes (RIS bit 3 becomes 1)
    while (GET_BIT(ADC0_RIS_R, 3) == 0);

    // 5. Read 12-bit result (0 - 4095) and clear completion flag
    result = (uint16)(ADC0_SSFIFO3_R & 0x0FFF);
    BIT_SET(ADC0_ISC_R, 3);

    return result;
}