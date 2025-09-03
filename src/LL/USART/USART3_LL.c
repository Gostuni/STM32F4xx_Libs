#include "LL/USART/USART3_LL.h"

const USART_Pin_TypeDef USART3_TX_MAP[] = {
     [USART3_TX_PB10] = {GPIO_PORT_B, PIN10, AF7},
     [USART3_TX_PC10] = {GPIO_PORT_C, PIN10, AF7}
};

const USART_Pin_TypeDef USART3_RX_MAP[] = {
    [USART3_RX_PB11] = {GPIO_PORT_B, PIN11, AF7},
    [USART3_RX_PC11] = {GPIO_PORT_C, PIN11, AF7}
};

void set_usart3_pins(USART3_TX_Pin tx_pin, USART3_RX_Pin rx_pin) {
    set_usart_tx_pin(USART3, USART3_TX_MAP[tx_pin]);
    set_usart_rx_pin(USART3, USART3_TX_MAP[rx_pin]);
}