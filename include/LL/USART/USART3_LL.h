#include "LL/USART/USART_Base_LL.h"

typedef enum {
    USART3_TX_PB10,
    USART3_TX_PC10
}USART3_TX_Pin;

typedef enum {
    USART3_RX_PB11,
    USART3_RX_PC11
}USART3_RX_Pin;

extern const USART_Pin_TypeDef USART3_TX_MAP[];
extern const USART_Pin_TypeDef USART3_RX_MAP[];

void set_usart3_pins(USART3_TX_Pin tx_pin, USART3_RX_Pin rx_pin);