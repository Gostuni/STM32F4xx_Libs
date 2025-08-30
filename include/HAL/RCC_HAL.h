#pragma once

#include "LL/STM32_RCC_Registers.h"
#include "LL/STM32_GPIO_Registers.h"
#include "Common/Error_Protocols.h"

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

typedef struct {
    uint32_t sysclk_freq;
    uint32_t hpre_div;
    Sysclk_Source clk_source;
}System_Clock_Config;

#define CLK_ENABLE(x) (((x) >> 16) & 0xFF)
#define CLK_READY(x) (((x) >> 8) & 0xFF)
#define CLK_SW(x) (((x) & 0xFF))
#define CLK_TIMEOUT 100000

static const uint16_t AHBTable[16] = {
    1, 1, 1, 1, 1, 1, 1, 1,
    2, 4, 8, 16, 64, 128, 256, 512
};

static System_Clock_Config sysclk_config = {
    .sysclk_freq = 16000000UL,
    .hpre_div = 1,
    .clk_source = SYSCLK_HSI
};

// Non-Inline
int enable_clock(Clock clk);
void set_sysclock_source(Sysclk_Source source, uint32_t clk_freq);

// Inline
static inline void update_pll_sysclk(uint32_t input_freq) {
    uint32_t pll_m = (RCC->PLLCFGR & 0x3F);
    uint32_t pll_n = (RCC->PLLCFGR >> 6) & 0x1FF;
    uint32_t pll_p = 2 * (((RCC->PLLCFGR >> 16) & 0x3) + 1);

    sysclk_config.sysclk_freq = (input_freq / pll_m) * pll_n / pll_p;
}

static inline uint32_t hpre_to_reg(uint32_t div) {
    switch(div) {
        case 1: return 0b0000;
        case 2: return 0b1000;
        case 4: return 0b1001;
        case 8: return 0b1010;
        case 16: return 0b1011;
        case 64: return 0b1100;
        case 128: return 0b1101;
        case 256: return 0b1110;
        case 512: return 0b1111;
        default: return 0b0000;
    }
}

static inline void set_hpre(uint32_t div) {
    uint32_t reg_val = hpre_to_reg(div);
    RCC->CFGR &= ~(0xF << 4);
    RCC->CFGR |= (reg_val << 4);
    sysclk_config.hpre_div = div;
}

static inline void enable_port_clock(GPIO_PORT_LITERAL portNum) {
    RCC->AHB1ENR |= (0x1 << portNum);
}

static inline void disable_port_clock(GPIO_PORT_LITERAL portNum) {
    RCC->AHB1ENR &= ~(0x1 << portNum);
}

static inline uint32_t get_sysclk_freq(void) {
    return sysclk_config.sysclk_freq;
}

static inline uint32_t get_hpre_div(void) {
    return sysclk_config.hpre_div;
}

static inline uint32_t get_hclk_freq(void) {
    return sysclk_config.sysclk_freq / sysclk_config.hpre_div;
}

static inline Sysclk_Source get_sysclk_source(void) {
    return sysclk_config.clk_source;
}