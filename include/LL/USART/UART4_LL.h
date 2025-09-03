#include "LL/USART/USART_Base_LL.h"

typedef enum {
    UART4_TX_PA0,
    UART4_TX_PC10
}UART4_TX_Pin;

typedef enum {
    UART4_RX_PA1,
    UART4_RX_PC11
}UART4_RX_Pin;

extern const USART_Pin_TypeDef UART4_TX_MAP[];
extern const USART_Pin_TypeDef UART4_RX_MAP[];

void set_uart4_pins(UART4_TX_Pin tx_pin, UART4_RX_Pin rx_pin);