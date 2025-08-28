#pragma once

#include <stdint.h>

#define STK_BASE_ADDRESS 0xE000E010UL
#define CTRL_ENABLE 0
#define CTRL_TICK_INT 1
#define CTRL_CLK_SRC 2
#define CTRL_COUNT_FLAG 16

typedef struct {
    volatile uint32_t CTRL;
    volatile uint32_t LOAD;
    volatile uint32_t VAL;
    volatile uint32_t CALIB;
} STK_TypeDef;

#define STK ( (STK_TypeDef *) STK_BASE_ADDRESS)