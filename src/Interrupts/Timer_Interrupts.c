#include "Timer_Interrups.h"

sys_tick_ms = 0;

void SysTick_Handler(void) {
    sys_tick_ms++;
}