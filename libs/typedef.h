#ifndef TYPEDEF_H_
#define TYPEDEF_H_

typedef unsigned char           uint8;
typedef unsigned short          uint16;
typedef unsigned int            uint32;
typedef unsigned long long      uint64;

typedef signed char             sint8;
typedef signed short            sint16;
typedef signed int              sint32;
typedef signed long long        sint64;

typedef float                   float32;
typedef double                  float64;

#ifndef NULL
#define NULL                    ((void *)0)
#endif

#define FALSE                   0U
#define TRUE                    1U

typedef uint8                   Std_ReturnType;
#define E_OK                    0U
#define E_NOT_OK                1U

#endif