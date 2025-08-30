#include "HAL/Timers_HAL.h"
#include "HAL/RCC_HAL.h"

void set_systick_timer(STK_CLK_SRC stk_source, uint32_t ms_interval) {
    // Set STK registers
    STK->CTRL &= ~((1 << CTRL_ENABLE) | (1U << CTRL_TICK_INT));
    STK->VAL = 0;
    STK->CTRL |= (stk_source << CTRL_CLK_SRC);

    // Clamp interval value
    uint32_t reload_val = ((get_hclk_freq() / 1000) * ms_interval) - 1;

    if(reload_val > 0xFFFFFFUL) reload_val = 0xFFFFFFUL;
    if(reload_val == 0) reload_val = 1;

    STK->LOAD = reload_val;
}

void enable_systick_timer(int enable_interrupt) {
    set_systick_timer(AHB, 1, 0);

    STK->CTRL |= (0x1 << CTRL_ENABLE);

    if(enable_interrupt) {
        STK->CTRL |= (0x1 << CTRL_TICK_INT);
    }
}

void disable_systick_timer(void) {
    STK->CTRL &= ~(0x1 << CTRL_ENABLE);
    STK->VAL = 0;
}