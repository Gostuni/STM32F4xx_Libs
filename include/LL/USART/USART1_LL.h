#include "LL/USART/USART_Base_LL.h"

typedef enum {
    USART1_TX_PA9,
    USART1_TX_PB6
}USART1_TX_Pin;

typedef enum {
    USART1_RX_PA10,
    USART1_RX_PB7
}USART1_RX_Pin;

extern const USART_Pin_TypeDef USART1_TX_MAP[];
extern const USART_Pin_TypeDef USART1_RX_MAP[];

void set_usart1_pins(USART1_TX_Pin tx_pin, USART1_RX_Pin rx_pin);