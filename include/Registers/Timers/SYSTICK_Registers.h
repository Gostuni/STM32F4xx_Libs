#pragma once

#include <stdint.h>

// SYSTICK base address
#define STK_BASE_ADDRESS 0xE000E010UL

// SYSTICK registers
typedef struct {
    volatile uint32_t CTRL;
    volatile uint32_t LOAD;
    volatile uint32_t VAL;
    volatile uint32_t CALIB;
}STK_Registers;

// SYSTICK objects
#define STK ( (STK_Registers *) STK_BASE_ADDRESS)