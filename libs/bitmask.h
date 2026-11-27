#ifndef BITMASK
#define BITMASK

#define     BIT_SET(REG, BIT_NUM)             ((REG) |= (1UL << (BIT_NUM)))
#define     BIT_CLEAR(REG, BIT_NUM)                 ((REG) &= ~(1UL << (BIT_NUM)))
#define     BIT_TOGGLE(REG, BIT_NUM)             ((REG) ^= (1UL << (BIT_NUM)))
#define     GET_BIT(REG, BIT_NUM)                   (((REG) >> (BIT_NUM)) & 1UL)

#endif