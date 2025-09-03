#include "LL/USART/UART4_LL.h"

const USART_Pin_TypeDef UART4_TX_MAP[] = {
    [UART4_TX_PA0] = {GPIO_PORT_A, PIN0, AF8},
    [UART4_TX_PC10] = {GPIO_PORT_C, PIN10, AF8}
};

const USART_Pin_TypeDef UART4_RX_MAP[] = {
    [UART4_RX_PA1] = {GPIO_PORT_A, PIN1, AF8},
    [UART4_RX_PC11] = {GPIO_PORT_C, PIN11, AF8}
};

void set_uart4_pins(UART4_TX_Pin tx_pin, UART4_RX_Pin rx_pin) {
    set_usart_tx_pin(UART4, UART4_TX_MAP[tx_pin]);
    set_usart_rx_pin(UART4, UART4_RX_MAP[rx_pin]);
}