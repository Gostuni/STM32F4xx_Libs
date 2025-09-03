#pragma once

#include "HAL/Timers_HAL.h"
#include "HAL/GPIO_HAL.h"
#include "HAL/USART_HAL.h"
#include "HAL/RCC_HAL.h"
#include "LL/STM32_GPIO_Registers.h"
#include "LL/STM32_USART_Registers.h"
#include "LL/STM32_RCC_Registers.h"

typedef struct {
    GPIO_TypeDef *error_port;
    Port_Pin error_pin;
}Error_Output;

static Error_Output error_output = {
    .error_port = GPIO_PORT_A,
    .error_pin = PIN5
};

static inline void systick_init(void) {
    set_systick_timer(AHB, 1);
    enable_systick_timer(1);
}

static inline void error_init(GPIO_TypeDef *port, Port_Pin pin) {
    error_output.error_port = port;
    error_output.error_pin = pin;
    set_pin_mode(port, pin, OUTPUT);
    set_pin_output(port, pin, LOW);
}

static inline GPIO_TypeDef* get_error_port(void) {
    return error_output.error_port;
}

static inline uint32_t get_error_pin(void) {
    return (uint32_t)error_output.error_pin;
}

void usart_init(USART_TypeDef *usart, USART_PIN_AF tx, USART_PIN_AF rx);

static inline void usart1_init(USART1_TX_PIN tx_pin, USART1_RX_PIN rx_pin) {
    usart_init(USART1, USART1_TX_MAP[tx_pin], USART1_RX_MAP[rx_pin]);
}

static inline void usart2_init(USART2_TX_PIN tx_pin, USART2_RX_PIN rx_pin) {
    usart_init(USART2, USART2_TX_MAP[tx_pin], USART2_RX_MAP[rx_pin]);
}

static inline void usart3_init(USART3_TX_PIN tx_pin, USART3_RX_PIN rx_pin) {
    usart_init(USART3, USART3_TX_MAP[tx_pin], USART3_RX_MAP[rx_pin]);
}

static inline void uart4_init(UART4_TX_PIN tx_pin, UART4_RX_PIN rx_pin) {
    usart_init(UART4, UART4_TX_MAP[tx_pin], UART4_RX_MAP[rx_pin]);
}

static inline void uart5_init(UART5_TX_PIN tx_pin, UART5_RX_PIN rx_pin) {
    usart_init(UART5, UART5_TX_MAP[tx_pin], UART5_RX_MAP[rx_pin]);
}

static inline void usart6_init(USART6_TX_PIN tx_pin, USART6_RX_PIN rx_pin) {
    usart_init(USART6, USART6_TX_MAP[tx_pin], USART6_RX_MAP[rx_pin]);
}