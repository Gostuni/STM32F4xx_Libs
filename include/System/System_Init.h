#include "HAL/Timers_HAL.h"

static inline void sys_init(void) {
    set_systick_timer(AHB, 1, 0);
    enable_systick_timer(1);
}