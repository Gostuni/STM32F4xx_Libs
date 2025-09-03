#include "LL/USART/USART5_LL.h"

const USART_Pin_TypeDef UART5_TX_MAP[] = {
    [UART5_TX_PC12] = {GPIO_PORT_C, PIN12, AF8},
    [UART5_TX_PE8] = {GPIO_PORT_E, PIN8, AF8}
};

const USART_Pin_TypeDef UART5_RX_MAP[] = {
    [UART5_RX_PD2] = {GPIO_PORT_D, PIN2, AF8},
    [UART5_RX_PE7] = {GPIO_PORT_E, PIN7, AF8}
};

void set_uart5_pins(UART5_TX_Pin tx_pin, UART5_RX_Pin rx_pin) {
    set_usart_tx_pin(UART5, UART5_TX_MAP[tx_pin]);
    set_usart_rx_pin(UART5, UART5_RX_MAP[rx_pin])
}