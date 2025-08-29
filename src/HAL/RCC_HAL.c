#include "HAL/RCC_HAL.h"

int enable_clock(Clock clk) {
    RCC->CR |= (0x1 << CLK_ENABLE(clk));

    uint32_t counter = 0;

    while(!(RCC->CR & (0x1 << CLK_READY(clk)))) {
        if(++counter >= CLK_TIMEOUT) return -1;
    }

    return 0;
}

void set_sysclock_source(Sysclk_Source source) {
    if(enable_clock((Clock) source) == 0) {
        RCC->CFGR &= ~(0x03 << 30);
        RCC->CFGR |= (CLK_SW(source) << 30);
    } // TODO else{Run error protocol}
}