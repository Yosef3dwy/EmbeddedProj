#ifndef ADC_PRIV_H_
#define ADC_PRIV_H_

// System Control Registers
#define SYSCTL_BASE             0x400FE000
#define SYSCTL_RCGCGPIO_R       (*((volatile unsigned long *)(SYSCTL_BASE + 0x608)))
#define SYSCTL_RCGCADC_R        (*((volatile unsigned long *)(SYSCTL_BASE + 0x638)))
#define SYSCTL_PRGPIO_R         (*((volatile unsigned long *)(SYSCTL_BASE + 0xA08)))
#define SYSCTL_PRADC_R          (*((volatile unsigned long *)(SYSCTL_BASE + 0xA38)))

// ADC0 Base and Registers (Sample Sequencer 3)
#define ADC0_BASE               0x40038000
#define ADC0_ACTSS_R            (*((volatile unsigned long *)(ADC0_BASE + 0x000)))
#define ADC0_RIS_R              (*((volatile unsigned long *)(ADC0_BASE + 0x004)))
#define ADC0_ISC_R              (*((volatile unsigned long *)(ADC0_BASE + 0x00C)))
#define ADC0_EMUX_R             (*((volatile unsigned long *)(ADC0_BASE + 0x014)))
#define ADC0_PSSI_R             (*((volatile unsigned long *)(ADC0_BASE + 0x028)))
#define ADC0_SSMUX3_R           (*((volatile unsigned long *)(ADC0_BASE + 0x0A0)))
#define ADC0_SSCTL3_R           (*((volatile unsigned long *)(ADC0_BASE + 0x0A4)))
#define ADC0_SSFIFO3_R          (*((volatile unsigned long *)(ADC0_BASE + 0x0A8)))
#define ADC0_PC_R               (*((volatile unsigned long *)(ADC0_BASE + 0xFC4)))

// GPIO Ports with Analog Channels (Port B, D, E)
#define GPIO_PORTB_BASE         0x40005000
#define GPIO_PORTB_DIR_R        (*((volatile unsigned long *)(GPIO_PORTB_BASE + 0x400)))
#define GPIO_PORTB_AFSEL_R      (*((volatile unsigned long *)(GPIO_PORTB_BASE + 0x420)))
#define GPIO_PORTB_DEN_R        (*((volatile unsigned long *)(GPIO_PORTB_BASE + 0x51C)))
#define GPIO_PORTB_AMSEL_R      (*((volatile unsigned long *)(GPIO_PORTB_BASE + 0x528)))

#define GPIO_PORTD_BASE         0x40007000
#define GPIO_PORTD_DIR_R        (*((volatile unsigned long *)(GPIO_PORTD_BASE + 0x400)))
#define GPIO_PORTD_AFSEL_R      (*((volatile unsigned long *)(GPIO_PORTD_BASE + 0x420)))
#define GPIO_PORTD_DEN_R        (*((volatile unsigned long *)(GPIO_PORTD_BASE + 0x51C)))
#define GPIO_PORTD_AMSEL_R      (*((volatile unsigned long *)(GPIO_PORTD_BASE + 0x528)))

#define GPIO_PORTE_BASE         0x40024000
#define GPIO_PORTE_DIR_R        (*((volatile unsigned long *)(GPIO_PORTE_BASE + 0x400)))
#define GPIO_PORTE_AFSEL_R      (*((volatile unsigned long *)(GPIO_PORTE_BASE + 0x420)))
#define GPIO_PORTE_DEN_R        (*((volatile unsigned long *)(GPIO_PORTE_BASE + 0x51C)))
#define GPIO_PORTE_AMSEL_R      (*((volatile unsigned long *)(GPIO_PORTE_BASE + 0x528)))

// Sample Rate Values
#define ADC_RATE_125KSPS        0x1
#define ADC_RATE_250KSPS        0x3
#define ADC_RATE_500KSPS        0x5
#define ADC_RATE_1MSPS          0x7

#endif