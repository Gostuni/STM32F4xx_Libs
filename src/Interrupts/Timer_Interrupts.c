#include "Interrupts/Timer_Interrupts.h"

volatile uint32_t sys_tick_ms = 0;

void SysTick_Handler(void) {
    sys_tick_ms++;
}