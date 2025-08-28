#include "Timers_HAL.h"

volatile uint32_t sys_tick_ms = 0;

static inline void set_systick_timer(STK_CLK_SRC stk_source, uint32_t ms_interval, uint32_t hse_speed) {
    static const uint16_t AHBTable[16] = {
        1, 1, 1, 1, 1, 1, 1, 1,
        2, 4, 8, 16, 64, 128, 256, 512
    };

    uint32_t sys_clk_source = ((RCC->CFGR >> 2) & 0x3);
    uint32_t hpre_val = ((RCC->CFGR >> 4) & 0xF);
    uint32_t sys_clk_freq;
    uint32_t h_clk_freq;

    // Calculate HCLK value
    switch(sys_clk_source) {
        // PLL
        case 0b10: {
            // PLL output frequency = (pll_source_freq * pll_n) / (pll_m * pll_p)
            uint32_t src_speed = (RCC->PLLCFGR & (0x1 << 22)) ? hse_speed : 16000000UL;
            uint32_t pll_m = (RCC->PLLCFGR & 0x3F);
            uint32_t pll_n = ((RCC->PLLCFGR >> 6) & 0x1FF);
            uint32_t pll_p = 2 * (((RCC->PLLCFGR >> 16) & 0x3) + 1);

            sys_clk_freq = (uint32_t)( ((uint64_t)src_speed * pll_n) / (pll_m * pll_p) );
            break;
        }
        case 0b01:
            sys_clk_freq = hse_speed;
            break;
        case 0b00:
        default:
            sys_clk_freq = 16000000UL;
            break;
    }

    h_clk_freq = sys_clk_freq / AHBTable[hpre_val];

    // Set STK registers
    STK->CTRL &= ~((1 << CTRL_ENABLE) | (1 << CTRL_TICK_INT));
    STK->VAL = 0;
    STK->CTRL |= (stk_source << CTRL_CLK_SRC);

    // Clamp interval value
    uint32_t reload_val = ((h_clk_freq / 1000) * ms_interval) - 1;

    if(reload_val > 0xFFFFFFUL) reload_val = 0xFFFFFFUL;
    if(reload_val == 0) reload_val = 1;


    STK->LOAD = reload_val;
}

static inline void enable_systick_timer(int enable_interrupt) {
    set_systick_timer(AHB, 1, 0);

    STK->CTRL |= (0x1 << CTRL_ENABLE);

    if(enable_interrupt) {
        STK->CTRL |= (0x1 << CTRL_TICK_INT);
    }
}

static inline void disable_systick_timer(void) {
    STK->CTRL &= ~(0x1 << CTRL_ENABLE);
    STK->VAL = 0;
}

static inline int read_count_flag(void) {
    return (STK->CTRL >> CTRL_COUNT_FLAG) & 1;
}

void SysTick_Handler(void) {
    sys_tick_ms++;
}