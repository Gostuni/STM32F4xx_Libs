#include "LL/USART/USART_Base_LL.h"

typedef enum {
    UART5_TX_PC12,
    UART5_TX_PE8
}UART5_TX_Pin;

typedef enum {
    UART5_RX_PD2,
    UART5_RX_PE7
}UART5_RX_Pin;

extern const USART_Pin_TypeDef UART5_TX_MAP[];
extern const USART_Pin_TypeDef UART5_RX_MAP[];

void set_uart5_pins(UART5_TX_Pin tx_pin, UART5_RX_Pin rx_pin);