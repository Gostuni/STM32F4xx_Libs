#include "LL/USART/USART_Base_LL.h"

typedef enum {
    USART2_TX_PA2,
    USART2_TX_PD5
}USART2_TX_Pin;

typedef enum {
    USART2_RX_PA3,
    USART2_RX_PD6
}USART2_RX_Pin;

extern const USART_Pin_TypeDef USART2_TX_MAP[];
extern const USART_Pin_TypeDef USART2_RX_MAP[];

void set_usart2_pins(USART2_TX_Pin tx_pin, USART2_RX_Pin rx_pin);