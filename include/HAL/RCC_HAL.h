#pragma once

#include "LL/STM32_RCC_Registers.h"
#include "LL/STM32_GPIO_Registers.h"

typedef enum  {
    // [Enable bit shift] [Ready bit shift] [Set sys clock value]
    CLK_HSI = (0 << 16) | (1 << 8) | 0b00,
    CLK_HSE = (16 << 16) | (17 << 8) | 0b01,
    CLK_PLL = (24 << 16) | (25 << 8) | 0b10,
    CLK_PLLI2S = (26 << 16) | (27 << 8) | 0b00,
    CLK_PLLSAI = (28 << 16) | (29 << 8) | 0b00
} Clock;

typedef enum {
    SYSCLK_HSI = CLK_HSI,
    SYSCLK_HSE = CLK_HSE,
    SYSCLK_PLL = CLK_PLL
} Sysclk_Source;

#define CLK_ENABLE(x) (((x) >> 16) & 0xFF)
#define CLK_READY(x) (((x) >> 8) & 0xFF)
#define CLK_SW(x) ((x & 0xFF))
#define CLK_TIMEOUT 100000

// Non-Inline
int enable_clock(Clock clk);
void set_sysclock_source(Sysclk_Source source); // TODO: Turn clock on and wait for ready

// Inline
static inline void enable_port_clock(GPIO_PORT_LITERAL portNum) {
    RCC->AHB1ENR |= (0x1 << portNum);
}

static inline void disable_port_clock(GPIO_PORT_LITERAL portNum) {
    RCC->AHB1ENR &= (0x0 << portNum);
}