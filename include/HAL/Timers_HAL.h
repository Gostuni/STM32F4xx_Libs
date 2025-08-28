#pragma once

#include "STM32_Timers_Registers.h"
#include "STM32_RCC_Registers.h"

typedef enum {
    AHB_BY_EIGHT = 0,
    AHB
}STK_CLK_SRC;

extern volatile uint32_t sys_tick_ms;

static inline void set_systick_timer(STK_CLK_SRC stk_source, uint32_t ms_interval, uint32_t hse_speed);
static inline void enable_systick_timer(int enable_interrupt);
static inline void disable_systick_timer(void);
static inline int read_count_flag(void);
void SysTick_Handler(void);