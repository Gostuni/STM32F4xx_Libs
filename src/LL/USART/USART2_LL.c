#include "LL/USART/USART2_LL.h"

const USART_Pin_TypeDef USART2_TX_MAP[] = {
    [USART2_TX_PA2] = {GPIO_PORT_A, PIN2, AF7},
    [USART2_TX_PD5] = {GPIO_PORT_D, PIN5, AF7}
};

const USART_Pin_TypeDef USART2_RX_MAP[] = {
    [USART2_RX_PA3] = {GPIO_PORT_A, PIN3, AF7},
    [USART2_RX_PD6] = {GPIO_PORT_D, PIN6, AF7}
};

void set_usart2_pins(USART2_TX_Pin tx_pin, USART2_RX_Pin rx_pin) {
    set_usart_tx_pin(USART2, USART2_TX_MAP[tx_pin]);
    set_usart_rx_pin(USART2, USART2_RX_MAP[rx_pin]);
}