#pragma once

#include "HAL/Timers_HAL.h"
#include "Interrupts/Timer_Interrupts.h"

static inline void blocking_delay(uint32_t ms_delay) {
    uint32_t start_time = sys_tick_ms;

    while((sys_tick_ms - start_time) < ms_delay);
}

static inline int non_blocking_delay(uint32_t *start_time, uint32_t ms_delay) {
    if((sys_tick_ms - *start_time) >= ms_delay) {
        *start_time = sys_tick_ms;
        return 1;
    }

    return 0;
}