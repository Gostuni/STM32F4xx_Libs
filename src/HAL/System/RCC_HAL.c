#include "HAL/System/RCC_HAL.h"

/* **** Constant and Variable Definitions *****/

const GPIO_Shift_Map gpio_shift_map[] = {
    {GPIO_PORT_A, PORT_A}, {GPIO_PORT_B, PORT_B},
    {GPIO_PORT_C, PORT_C}, {GPIO_PORT_D, PORT_D},
    {GPIO_PORT_E, PORT_E}, {GPIO_PORT_F, PORT_F},
    {GPIO_PORT_G, PORT_G}, {GPIO_PORT_H, PORT_H}
};

const uint16_t HPRE_Table[] = {
    1, 1, 1, 1, 1, 1, 1, 1, 2,
    4, 8, 16, 64, 128, 256, 512
};

System_Clock_Config sysclk_config = {
    .sysclk_freq = CLK_HSI_FREQ,
    .hpre_div = 1,
    .clk_source = SYSCLK_HSI
};

/* ****************************************** */

/* *************** Functions *************** */

int enable_clock(Clock clk) {
    RCC->CR |= (0x1U << CLK_ENABLE(clk));

    uint32_t counter = 0;

    while(!(RCC->CR & (0x1U << CLK_READY(clk)))) {
        if(++counter >= CLK_TIMEOUT) return CLK_TIMEOUT;
    }

    return CLK_OK;
}

void set_sysclock_source(Sysclk_Source source, uint32_t clk_freq) {
    if(enable_clock((Clock) source) == 0) {
        RCC->CFGR &= ~(0x03U << 0);
        RCC->CFGR |= (CLK_SW(source) & 0x3U);

        // Wait for switch
        while((RCC->CFGR & (0x3U << CLK_STATUS_BIT)) != ((CLK_SW(source) & 0x3U) << CLK_STATUS_BIT));

        sysclk_config.clk_source = source;
        sysclk_config.hpre_div = HPRE_Table[(RCC->CFGR >> HPRE_BIT) & 0xFU];

        switch(source) {
            case SYSCLK_HSE:
                sysclk_config.sysclk_freq = clk_freq;
                break;
            case SYSCLK_PLL:
                update_pll_sysclk(clk_freq);
                break;
            case SYSCLK_HSI:
            default:
                sysclk_config.sysclk_freq = CLK_HSI_FREQ;
                break;
            
        }

    }else {
        RCC->CFGR &= ~(0x03U << 0);
        RCC->CFGR |= (CLK_SW(SYSCLK_HSI) & 0x3U);

        // Wait for switch
        while ((RCC->CFGR & (0x3U << CLK_STATUS_BIT)) != ((CLK_SW(SYSCLK_HSI) & 0x3U) << CLK_STATUS_BIT));

        system_error = ERR_CLK;
    }
}

void update_pll_sysclk(uint32_t input_freq) {
    uint32_t pll_m = (RCC->PLLCFGR & 0x3FU);
    uint32_t pll_n = (RCC->PLLCFGR >> PLL_N_BIT) & 0x1FFU;
    uint32_t pll_p = 2 * (((RCC->PLLCFGR >> PLL_P_BIT) & 0x3U) + 1);

    sysclk_config.sysclk_freq = (input_freq / pll_m) * pll_n / pll_p;    
}

void enable_port_clock(GPIO_Registers *registers) {
    RCC->AHB1ENR |= (0x1U << gpio_registers_to_bit(registers));
}

void disable_port_clock(GPIO_Registers *registers) {
    RCC->AHB1ENR &= ~(0x1U << gpio_registers_to_bit(registers));
}

void set_hpre(HPRE_Registers hpre_register) {
    RCC->CFGR &= ~(0xFU << HPRE_BIT);
    RCC->CFGR |= (hpre_register << HPRE_BIT);
    sysclk_config.hpre_div = HPRE_Table [hpre_register & 0xFU];
}

static GPIO_Port_Bits gpio_registers_to_bit(GPIO_Registers *gpio_registers) {
    for(size_t i = 0; i < sizeof(gpio_shift_map)/sizeof(gpio_shift_map[0]); i++) {
        if(gpio_shift_map[i].registers == gpio_registers) return gpio_shift_map[i].bit_shift;
    }

    __builtin_unreachable();
}
/* ****************************************** */