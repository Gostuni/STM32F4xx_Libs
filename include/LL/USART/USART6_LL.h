#include "LL/USART/USART_Base_LL.h"

typedef enum {
    USART6_TX_PC6,
    USART6_TX_PG14
}USART6_TX_Pin;

typedef enum {
    USART6_RX_PC7,
    USART6_RX_PG9
}USART6_RX_Pin;

extern const USART_Pin_TypeDef USART6_TX_MAP[];
extern const USART_Pin_TypeDef USART6_RX_MAP[];

void set_usart6_pins(USART6_TX_Pin tx_pin, USART6_RX_Pin rx_pin);