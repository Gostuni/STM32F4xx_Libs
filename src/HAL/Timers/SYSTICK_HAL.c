#include "HAL/Timers/SYSTICK_Hal.h"
#include "HAL/System/RCC_HAL.h"

/* *************** Functions *************** */

void set_systick_source(STK_CLK_SOURCE stk_source) {
    uint32_t ctrl_register = STK->CTRL;
    disable_systick_timer();

    STK->CTRL &= ~(0x1U << CTRL_CLK_SRC);
    STK->CTRL |= (((unsigned)stk_source) << CTRL_CLK_SRC);

    STK->CTRL |= (ctrl_register & (0x1U << CTRL_ENABLE));
}

void set_systick_timer(STK_CLK_SRC stk_source, uint32_t ms_interval) {
    uint32_t ctrl_register = STK->CTRL;
    disable_systick_timer();

    // Clamp interval value
    uint32_t reload_val = ((get_hclk_freq() / 1000) * ms_interval) - 1;

    if(reload_val > 0xFFFFFFUL) reload_val = 0xFFFFFFUL;
    if(reload_val == 0) reload_val = 1;

    STK->LOAD = reload_val;

    // Restore enable bit
    STK->CTRL |= (ctrl_register & (0x1U << CTRL_ENABLE));
}

void enable_systick_interrupt(void) {
    uint32_t ctrl_register = STK->CTRL;
    disable_systick_timer();

    STK->CTRL |= (0x1U << CTRL_TICK_INT);

    STK->CTRL |= (ctrl_register & (0x1U << CTRL_ENABLE));
}

void disable_systick_interrupt(void) {
    uint32_t ctrl_register = STK->CTRL;
    disable_systick_timer();

    STK->CTRL &= ~(0x1U << CTRL_TICK_INT);

    STK->CTRL |= (ctrl_register & (0x1U << CTRL_ENABLE));
}

/* ****************************************** */