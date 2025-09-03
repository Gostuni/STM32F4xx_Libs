#include "LL/USART/USART1_LL.h"

const USART_Pin_TypeDef USART1_TX_MAP[] = {
    [USART1_TX_PA9] = {GPIO_PORT_A, PIN9, AF7},
    [USART1_TX_PB6] = {GPIO_PORT_B, PIN6, AF7}
};

const USART_Pin_TypeDef USART1_RX_MAP[] = {
    [USART1_RX_PA10] = {GPIO_PORT_A, PIN10, AF7},
    [USART1_RX_PB7] = {GPIO_PORT_B, PIN7, AF7}
};

void set_usart1_pins(USART1_TX_Pin tx_pin, USART1_RX_Pin rx_pin) {
    set_usart_tx_pin(USART1, USART1_TX_MAP[tx_pin]);
    set_usart_rx_pin(USART1, USART1_RX_MAP[rx_pin]);
}