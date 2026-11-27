#ifndef DIO_PRIV
#define DIO_PRIV

// System Control
#define SYSCTL_BASE 0x400FE000
#define SYSCTL_RCGCGPIO_R (*((volatile unsigned long *)(SYSCTL_BASE + 0x608)))
#define SYSCTL_PRGPIO_R (*((volatile unsigned long *)(SYSCTL_BASE + 0xA08)))

// Unlock Key Value
#define GPIO_LOCK_KEY 0x4C4F434B

// Port Base Addresses (APB)
#define GPIO_PORTA_BASE 0x40004000
#define GPIO_PORTB_BASE 0x40005000
#define GPIO_PORTC_BASE 0x40006000
#define GPIO_PORTD_BASE 0x40007000
#define GPIO_PORTE_BASE 0x40024000
#define GPIO_PORTF_BASE 0x40025000



// Port A ------------------------------------------------------------------------------
#define GPIO_PORTA_DATA_R (*((volatile unsigned long *)(GPIO_PORTA_BASE + 0x3FC)))
#define GPIO_PORTA_DIR_R (*((volatile unsigned long *)(GPIO_PORTA_BASE + 0x400)))
    // GPIO Commit Control and Mode Registers
#define GPIO_PORTA_AFSEL_R (*((volatile unsigned long *)(GPIO_PORTA_BASE + 0x420)))
#define GPIO_PORTA_PUR_R (*((volatile unsigned long *)(GPIO_PORTA_BASE + 0x510)))
#define GPIO_PORTA_PDR_R (*((volatile unsigned long *)(GPIO_PORTA_BASE + 0x514)))
#define GPIO_PORTA_DEN_R (*((volatile unsigned long *)(GPIO_PORTA_BASE + 0x51C)))
    // GPIO Lock and Commit Registers
#define GPIO_PORTA_LOCK_R (*((volatile unsigned long *)(GPIO_PORTA_BASE + 0x520)))
#define GPIO_PORTA_CR_R (*((volatile unsigned long *)(GPIO_PORTA_BASE + 0x524)))



// Port B ------------------------------------------------------------------------------
#define GPIO_PORTB_DATA_R (*((volatile unsigned long *)(GPIO_PORTB_BASE + 0x3FC)))
#define GPIO_PORTB_DIR_R (*((volatile unsigned long *)(GPIO_PORTB_BASE + 0x400)))
    // GPIO Commit Control and Mode Registers
#define GPIO_PORTB_AFSEL_R (*((volatile unsigned long *)(GPIO_PORTB_BASE + 0x420)))
#define GPIO_PORTB_PUR_R (*((volatile unsigned long *)(GPIO_PORTB_BASE + 0x510)))
#define GPIO_PORTB_PDR_R (*((volatile unsigned long *)(GPIO_PORTB_BASE + 0x514)))
#define GPIO_PORTB_DEN_R (*((volatile unsigned long *)(GPIO_PORTB_BASE + 0x51C)))
    // GPIO Lock and Commit Registers
#define GPIO_PORTB_LOCK_R (*((volatile unsigned long *)(GPIO_PORTB_BASE + 0x520)))
#define GPIO_PORTB_CR_R (*((volatile unsigned long *)(GPIO_PORTB_BASE + 0x524)))



// Port C ------------------------------------------------------------------------------
#define GPIO_PORTC_DATA_R (*((volatile unsigned long *)(GPIO_PORTC_BASE + 0x3FC)))
#define GPIO_PORTC_DIR_R (*((volatile unsigned long *)(GPIO_PORTC_BASE + 0x400)))
    // GPIO Commit Control and Mode Registers
#define GPIO_PORTC_AFSEL_R (*((volatile unsigned long *)(GPIO_PORTC_BASE + 0x420)))
#define GPIO_PORTC_PUR_R (*((volatile unsigned long *)(GPIO_PORTC_BASE + 0x510)))
#define GPIO_PORTC_PDR_R (*((volatile unsigned long *)(GPIO_PORTC_BASE + 0x514)))
#define GPIO_PORTC_DEN_R (*((volatile unsigned long *)(GPIO_PORTC_BASE + 0x51C)))
    // GPIO Lock and Commit Registers
#define GPIO_PORTC_LOCK_R (*((volatile unsigned long *)(GPIO_PORTC_BASE + 0x520)))
#define GPIO_PORTC_CR_R (*((volatile unsigned long *)(GPIO_PORTC_BASE + 0x524)))



// Port D ------------------------------------------------------------------------------
#define GPIO_PORTD_DATA_R (*((volatile unsigned long *)(GPIO_PORTD_BASE + 0x3FC)))
#define GPIO_PORTD_DIR_R (*((volatile unsigned long *)(GPIO_PORTD_BASE + 0x400)))
    // GPIO Commit Control and Mode Registers
#define GPIO_PORTD_AFSEL_R (*((volatile unsigned long *)(GPIO_PORTD_BASE + 0x420)))
#define GPIO_PORTD_PUR_R (*((volatile unsigned long *)(GPIO_PORTD_BASE + 0x510)))
#define GPIO_PORTD_PDR_R (*((volatile unsigned long *)(GPIO_PORTD_BASE + 0x514)))
#define GPIO_PORTD_DEN_R (*((volatile unsigned long *)(GPIO_PORTD_BASE + 0x51C)))
    // GPIO Lock and Commit Registers
#define GPIO_PORTD_LOCK_R (*((volatile unsigned long *)(GPIO_PORTD_BASE + 0x520)))
#define GPIO_PORTD_CR_R (*((volatile unsigned long *)(GPIO_PORTD_BASE + 0x524)))



// Port E ------------------------------------------------------------------------------
#define GPIO_PORTE_DATA_R (*((volatile unsigned long *)(GPIO_PORTE_BASE + 0x3FC)))
#define GPIO_PORTE_DIR_R (*((volatile unsigned long *)(GPIO_PORTE_BASE + 0x400)))
    // GPIO Commit Control and Mode Registers
#define GPIO_PORTE_AFSEL_R (*((volatile unsigned long *)(GPIO_PORTE_BASE + 0x420)))
#define GPIO_PORTE_PUR_R (*((volatile unsigned long *)(GPIO_PORTE_BASE + 0x510)))
#define GPIO_PORTE_PDR_R (*((volatile unsigned long *)(GPIO_PORTE_BASE + 0x514)))
#define GPIO_PORTE_DEN_R (*((volatile unsigned long *)(GPIO_PORTE_BASE + 0x51C)))
    // GPIO Lock and Commit Registers
#define GPIO_PORTE_LOCK_R (*((volatile unsigned long *)(GPIO_PORTE_BASE + 0x520)))
#define GPIO_PORTE_CR_R (*((volatile unsigned long *)(GPIO_PORTE_BASE + 0x524)))



// Port F ------------------------------------------------------------------------------
#define GPIO_PORTF_DATA_R (*((volatile unsigned long *)(GPIO_PORTF_BASE + 0x3FC)))
#define GPIO_PORTF_DIR_R (*((volatile unsigned long *)(GPIO_PORTF_BASE + 0x400)))
    // GPIO Commit Control and Mode Registers
#define GPIO_PORTF_AFSEL_R (*((volatile unsigned long *)(GPIO_PORTF_BASE + 0x420)))
#define GPIO_PORTF_PUR_R (*((volatile unsigned long *)(GPIO_PORTF_BASE + 0x510)))
#define GPIO_PORTF_PDR_R (*((volatile unsigned long *)(GPIO_PORTF_BASE + 0x514)))
#define GPIO_PORTF_DEN_R (*((volatile unsigned long *)(GPIO_PORTF_BASE + 0x51C)))
    // GPIO Lock and Commit Registers
#define GPIO_PORTF_LOCK_R (*((volatile unsigned long *)(GPIO_PORTF_BASE + 0x520)))
#define GPIO_PORTF_CR_R (*((volatile unsigned long *)(GPIO_PORTF_BASE + 0x524)))

#endif