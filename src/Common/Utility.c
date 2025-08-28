#include "Utility.h"

static inline void delay(uint32_t ms_delay) {
    uint32_t start_time = sys_tick_ms;

    while((sys_tick_ms - start_time) < ms_delay);
}