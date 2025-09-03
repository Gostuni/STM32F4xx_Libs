#include "LL/USART/USART_Base_LL.h"

/* ******** Constants and Variables ******** */

const uint8_t APB_Pre_Table[] = {
    1, 1, 1, 1, 2, 4, 8, 16
};

/* ****************************************** */

/* *************** Functions *************** */

void enable_usart_clock(USART_Registers *usart_registers) {
	if(usart_registers == USART1) {
		RCC->APB2ENR |= (0x1U << USART1_ENABLE_BIT);
	}else if(usart_registers == USART2) {
		RCC->APB1ENR |= (0x1U << USART2_ENABLE_BIT);
	}else if(usart_registers == USART3) {
		RCC->APB1ENR |= (0x1U << USART3_ENABLE_BIT);
	}else if(usart_registers == UART4) {
		RCC->APB1ENR |= (0x1U << UART4_ENABLE_BIT);
	}else if(usart_registers == UART5) {
		RCC->APB1ENR |= (0x1U << UART5_ENABLE_BIT);
	}else if(usart_registers == USART6) {
		RCC->APB2ENR |= (0x1U << USART6_ENABLE_BIT);
	}
}

void set_usart_baud_rate(USART_Registers *usart_registers, uint32_t baud_rate) {
    uint32_t apb_pre_bits, apb_pre_div, pclk_freq;
    uint32_t mantissa, fraction;
    uint32_t usart_div;
    uint32_t usart_cr1_register = usart_registers->CR1;
    uint32_t smpl_mode = (usart_registers->CR1 >> SMPL_MODE_BIT) & 0x1U;

    disable_usart(usart_registers);

    if(usart_registers == USART1 || usart_registers == USART6) {
        apb_pre_bits = (RCC->CFGR >> APB2_PRE_BIT) & 0x7U;
    }else {
        apb_pre_bits = (RCC->CFGR >> APB1_PRE_BIT) & 0x7U;
    }

    apb_pre_div = APB_Pre_Table[apb_pre_bits];
    pclk_freq = get_hclk_freq() / apb_pre_div;

    //usart_div = (pclk_freq + (baud_rate / 2U)) / (baud_rate * (8U * (2U - smpl_mode)));
	usart_div = (pclk_freq * 16U + baud_rate / 2U) / baud_rate;
	
    if(smpl_mode) {
        mantissa = usart_div / 8U;
        fraction = usart_div % 8U;
    }else {
        mantissa = usart_div / 16U;
        fraction = usart_div % 16U;
    }

    usart_registers->BRR &= ~(0xFFFFU);
    usart_registers->BRR = ((mantissa << MANTISSA_BIT) | fraction);

    restore_usart_enable(usart_registers, usart_cr1_register);
}

void set_usart_tx_pin(USART_Registers *usart_registers, USART_Pin_TypeDef pin_typedef) {
    enable_port_clock(pin_typedef.gpio_registers);
    set_pin_speed(pin_typedef.gpio_registers, pin_typedef.port_pin, HIGH_SPEED);
    set_pin_mode(pin_typedef.gpio_registers, pin_typedef.port_pin, ALTERNATE);
    set_pin_af(pin_typedef.gpio_registers, pin_typedef.port_pin, pin_typedef.af_mode);    
}

void set_usart_rx_pin(USART_Registers *usart_registers, USART_Pin_TypeDef pin_typedef) {
    enable_port_clock(pin_typedef.gpio_registers);
    set_pin_speed(pin_typedef.gpio_registers, pin_typedef.port_pin, HIGH_SPEED);
    set_pin_mode(pin_typedef.gpio_registers, pin_typedef.port_pin, ALTERNATE);
    set_pin_af(pin_typedef.gpio_registers, pin_typedef.port_pin, pin_typedef.af_mode);
    set_pin_pupd(pin_typedef.gpio_registers, pin_typedef.port_pin, PULL_UP);    
}

void usart_blocking_write(USART_Registers *usart_registers, uint8_t data) {
	while(!(usart_registers->SR & (0x1U << 7)));
	
	usart_registers->DR = data;
}
/* ****************************************** */