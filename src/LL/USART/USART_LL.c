/* #include "LL/USART/USART_HAL.h"

USART_PIN_AF USART1_TX_MAP[] = {
    [USART1_TX_PA9] = {GPIO_PORT_A, PIN9, AF7},
    [USART1_TX_PB6] = {GPIO_PORT_B, PIN6, AF7}
};

USART_PIN_AF USART1_RX_MAP[] = {
    [USART1_RX_PA10] = {GPIO_PORT_A, PIN10, AF7},
    [USART1_RX_PB7] = {GPIO_PORT_B, PIN7, AF7}
}

USART_PIN_AF USART2_TX_MAP[] = {
    [USART2_TX_PA2] = {GPIO_PORT_A, PIN2, AF7},
    [USART2_TX_PD5] = {GPIO_PORT_D, PIN5, AF7}
}

USART_PIN_AF USART2_RX_MAP[] = {
    [USART2_RX_PA3] = {GPIO_PORT_A, PIN3, AF7},
    [USART2_RX_PD6] = {GPIO_PORT_D, PIN6, AF7}
}

USART_PIN_AF USART3_TX_MAP[] = {
    [USART3_TX_PB10] = {GPIO_PORT_B, PIN10, AF7},
    [USART3_TX_PC10] = {GPIO_PORT_C, PIN10, AF7}
}

USART_PIN_AF USART3_RX_MAP[] = {
    [USART3_RX_PB11] = {GPIO_PORT_B, PIN11, AF7},
    [USART3_RX_PC11] = {GPIO_PORT_C, PIN11, AF7}
}

USART_PIN_AF UART4_TX_MAP[] = {
    [UART4_TX_PA0] = {GPIO_PORT_A, PIN0, AF8},
    [UART4_TX_PC10] = {GPIO_PORT_C, PIN10, AF8}
}

USART_PIN_AF UART4_RX_MAP[] = {
    [UART4_RX_PA1] = {GPIO_PORT_A, PIN1, AF8},
    [UART4_RX_PC11] = {GPIO_PORT_C, PIN11, AF8}
}

USART_PIN_AF UART5_TX_MAP[] = {
    [UART5_TX_PC12] = {GPIO_PORT_C, PIN12, AF8},
    [UART5_TX_PE8] = {GPIO_PORT_E, PIN8, AF8}
}

USART_PIN_AF UART5_RX_MAP[] = {
    [UART5_RX_PD2] = {GPIO_PORT_D, PIN2, AF8},
    [UART5_RX_PE7] = {GPIO_PORT_E, PIN7, AF8}
}

void enable_usart_clock(USART_TypeDef *usart) {
    switch(usart) {
        case USART1:
            RCC->APB2ENR |= (0x1 << USART1_ENABLE);
            break;
        case USART2:
            RCC->APB1ENR |= (0x1 << USART2_ENABLE);
            break;
        case USART3:
            RCC->APB1ENR |= (0x1 << USART3_ENABLE);
            break;
        case USART6:
            RCC->APB2ENR |= (0x1 << USART6_ENABLE);
            break;
        case UART4:
            RCC->APB1ENR |= (0x1 << UART4_ENABLE);
            break;
        case UART5:
            RCC->APB1ENR |= (0x1 << UART5_ENABLE);
            break;
        default:
            break;
    }
}

void set_baud_rate(USART_TypeDef *usart, uint32_t rate) {
    uint32_t apb_pre_bits, apb_pre_div, pclk_freq;
    uint32_t mantissa, fraction;
    uint32_t usart_div;
    uint32_t smpl_mode = (usart->CR1 >> SMPL_MODE_BIT) & 0x1;

    switch(usart) {
        case USART1:
        case USART6: {
            apb_pre_bits = (RCC->CFGR >> APB2_PRE_BITS) & 0x7;
            break;
        }
        default: {
            apb_pre_bits = (RCC->CFGR >> APB1_PRE_BITS) & 0x7;
            break;
        }
    }

    apb_pre_div = APBPre_Table[apb_pre_bits];
    preclk_freq = get_hclk_freq() / apb_pre_div;

    if(smpl_mode) {
        usart_div = (2 * preclk_freq * 16 + (rate / 2)) / rate;
    }else {
        usart_div = (preclk_freq * 16 + (rate / 2)) / rate;
    }

    mantissa = usart_div / 16;
    fraction = usart_div % 16;

    if(smpl_mode) fraction &= 0x7;

    usart->BRR &= ~0xFFFF;
    usart->BRR |= (mantissa << MANTISSA_BITS) | (fraction);
} */