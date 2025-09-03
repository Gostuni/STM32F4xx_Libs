#pragma once

#include "Registers/Timers/SYSTICK_Registers.h"
#include "Registers/System/RCC_Registers.h"

// Macros
#define CTRL_ENABLE 0U
#define CTRL_TICK_INT 1U
#define CTRL_CLK_SRC 2U
#define CTRL_COUNT_FLAG 16U

/* ******** Enum and Struct TypeDefs ******** */

typedef enum {
    AHB_BY_EIGHT = 0,
    AHB
}STK_CLK_SOURCE;

/* ****************************************** */

/* *************** Functions *************** */

// Non-Inline
void set_systick_source(STK_CLK_SOURCE stk_source);
void set_systick_interval(uint32_t ms_interval);
void enable_systick_interrupt(void);
void disable_systick_interrupt(void);

// Inline
static inline int read_count_flag(void) {
    return (STK->CTRL >> CTRL_COUNT_FLAG) & 1;
}

static inline void enable_systick_timer(void) {
    STK->CTRL |= (0x1U << CTRL_ENABLE);
}

static inline void disable_systick_timer(void) {
    STK->CTRL &= ~(0x1 << CTRL_ENABLE);
    STK->VAL = 0;
}

/* ****************************************** */