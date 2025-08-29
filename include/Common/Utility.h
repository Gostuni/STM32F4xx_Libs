#pragma once

#include "HAL/Timers_HAL.h"
#include "Interrupts/Timer_Interrupts.h"

static inline void blocking_delay(uint32_t ms_delay) {
    uint32_t start_time = sys_tick_ms;

    while((sys_tick_ms - start_time) < ms_delay);
}