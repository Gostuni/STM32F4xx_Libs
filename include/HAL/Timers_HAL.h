#pragma once

#include "LL/STM32_Timers_Registers.h"
#include "LL/STM32_RCC_Registers.h"

typedef enum {
    AHB_BY_EIGHT = 0,
    AHB
}STK_CLK_SRC;

// Non-Inline
void set_systick_timer(STK_CLK_SRC stk_source, uint32_t ms_interval, uint32_t hse_speed);
void enable_systick_timer(int enable_interrupt);
void disable_systick_timer(void);

// Inline
static inline int read_count_flag(void) {
    return (STK->CTRL >> CTRL_COUNT_FLAG) & 1;
}