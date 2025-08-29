#pragma once

#include <stdint.h>

extern volatile uint32_t sys_tick_ms;

void SysTick_Handler(void);