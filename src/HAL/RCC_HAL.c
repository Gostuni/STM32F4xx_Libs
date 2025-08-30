#include "HAL/RCC_HAL.h"

int enable_clock(Clock clk) {
    RCC->CR |= (0x1 << CLK_ENABLE(clk));

    uint32_t counter = 0;

    while(!(RCC->CR & (0x1 << CLK_READY(clk)))) {
        if(++counter >= CLK_TIMEOUT) return -1;
    }

    return 0;
}

void set_sysclock_source(Sysclk_Source source, uint32_t clk_freq) {
    if(enable_clock((Clock) source) == 0) {
        RCC->CFGR &= ~(0x03 << 0);
        RCC->CFGR |= (CLK_SW(source) & 0x3);

        // Wait for switch
        while((RCC->CFGR & (0x3 << 2)) != ((CLK_SW(source) & 0x3) << 2));

        sysclk_config.clk_source = source;
        sysclk_config.hpre_val = AHBTable[(RCC->CFGR >> 4) & 0xF];

        switch(source) {
            case SYSCLK_HSE:
                sysclk_config.sysclk_freq = clk_freq;
                break;
            case SYSCLK_PLL:
                update_pll_sysclk(clk_freq);
                break;
            case SYSCLK_HSI:
            default:
                sysclk_config.sysclk_freq = 16000000UL;
                break;
            
        }

    }else {
        RCC->CFGR &= ~(0x03 << 0);
        RCC->CFGR |= (CLK_SW(SYSCLK_HSI) & 0x3);

        // Wait for switch
        while ((RCC->CFGR & (0x3 << 2)) != ((CLK_SW(SYSCLK_HSI) & 0x3) << 2));

        system_error |= ERR_CLK;
    }
}