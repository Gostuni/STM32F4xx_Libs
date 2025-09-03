#pragma once

#include "LL/Timers/SYSTICK_LL.h"
#include "Interrupts/Timer_Interrupts.h"

extern volatile uint32_t sys_tick_ms;

static inline void blocking_delay(uint32_t ms_delay) {
    uint32_t start_time = sys_tick_ms;

    while((sys_tick_ms - start_time) < ms_delay);
	
	return;
}

static inline int non_blocking_delay(uint32_t *start_time, uint32_t ms_delay) {
    if((sys_tick_ms - *start_time) >= ms_delay) {
        *start_time = sys_tick_ms;
        return 1;
    }

    return 0;
}