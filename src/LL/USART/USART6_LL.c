#include "LL/USART/USART6_LL.h"

const USART_Pin_TypeDef USART6_TX_MAP[] = {
    [USART6_TX_PC6] = {GPIO_PORT_C, PIN6, AF8},
    [USART6_TX_PG14] = {GPIO_PORT_G, PIN14, AF8}
};

const USART_Pin_TypeDef USART6_RX_MAP[] = {
    [USART6_RX_PC7] = {GPIO_PORT_C, PIN7, AF8},
    [USART6_RX_PG9] = {GPIO_PORT_G, PIN9, AF8}
};

void set_usart6_pins(USART6_TX_Pin tx_pin, USART6_RX_Pin rx_pin) {
    set_usart_tx_pin(USART6, USART6_TX_MAP[tx_pin]);
    set_usart_rx_pin(USART6, USART6_RX_MAP[rx_pin]);
}