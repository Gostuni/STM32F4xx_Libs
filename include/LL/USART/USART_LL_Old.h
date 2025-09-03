/* #pragma once

#include "LL/STM32_USART_Registers.h"
#include "LL/STM32_RCC_Registers.h"
#include "LL/STM32_GPIO_Registers.h"
#include "HAL/RCC_HAL.h"
#include "HAL/GPIO_HAL.h"

#define USART1_ENABLE 4
#define USART2_ENABLE 17
#define USART3_ENABLE 18
#define USART6_ENABLE 5
#define UART4_ENABLE 19
#define UART5_ENABLE 20

#define SMPL_MODE_BIT 15
#define APB1_PRE_BITS 10
#define APB2_PRE_BITS 13

#define MANTISSA_BITS 4

#define WORD_LENGTH_BITS 12
#define WAKE_METHOD_BITS 11
#define TX_RX_BITS 3
#define ENABLE_BIT 13
#define STOP_BITS_POS 12
#define PARITY_CONTROL_BIT 10
#define PARITY_MODE_BIT 9
#define RTS_ENABLE_BIT 8
#define CTS_ENABLE_BIT 9

typedef enum {
    EIGHT_BITS = 0,
    NINE_BITS
}Word_Length;


typedef enum {
    IDLE_LINE = 0,
    ADDRESS_MARK
}Wake_Method;

typedef enum {
    BY_SIXTEEN = 0,
    BY_EIGHT
}SMPL_Mode;

typedef enum {
    DISABLED = 0,
    RX_ENABLED,
    TX_ENABLED,
    BOTH_ENABLED
}TX_RX_ENABLE;

typedef enum {
    ONE = 0,
    HALF,
    TWO,
    ONE_AND_HALF
}STOP_BITS;

typedef enum {
    PARITY_DISABLED = 0,
    PARITY_ENABLED
}PARITY_CONTROL;

typedef enum {
    PARITY_EVEN = 0,
    PARITY_ODD
}PARITY_MODE;

typedef enum {
    RTS_CTS_DISABLED = 0,
    RTS_CTS_ENABLED
}RTS_CTS_ENABLE;

static const uint8_t APBPre_Table[8] = {
    1, 1, 1, 1, 2, 4, 8, 16
};

typedef enum {
    USART1_TX_PA9,
    USART1_TX_PB6
}USART1_TX_PIN;

typedef enum {
    USART1_RX_PA10,
    USART1_RX_PB7
}USART1_RX_PIN;

typedef enum {
    USART2_TX_PA2,
    USART2_TX_PD5
}USART2_TX_PIN;

typedef enum {
    USART2_RX_PA3,
    USART2_RX_PD6
}USART2_RX_PIN;

typedef enum {
    USART3_TX_PB10,
    USART3_TX_PC10
}USART3_TX_PIN;

typedef enum {
    USART3_RX_PB11,
    USART3_RX_PC11
}USART3_RX_PIN;

typedef enum {
    UART4_TX_PA0,
    UART4_TX_PC10
}UART4_TX_PIN;

typedef enum {
    UART4_RX_PA1,
    UART4_RX_PC11
}UART4_RX_PIN;

typedef enum {
    UART5_TX_PC12,
    UART5_TX_PE8
}UART5_TX_PIN;

typedef enum {
    UART5_RX_PD2,
    UART5_RX_PE7
}UART5_RX_PIN;

typedef enum {
    USART6_TX_PC6,
    USART6_TX_PG14
}USART6_TX_PIN;

typedef enum {
    USART6_RX_PC7,
    USART6_RX_PG9
}USART6_RX_PIN;

typedef struct {
    GPIO_TypeDef *port;
    Port_Pin pin;
    AF_MODE af_mode;
}USART_PIN_AF;

static const USART_PIN_AF USART1_TX_MAP[];
static const USART_PIN_AF USART1_RX_MAP[];
static const USART_PIN_AF USART2_TX_MAP[];
static const USART_PIN_AF USART2_RX_MAP[];
static const USART_PIN_AF USART3_TX_MAP[];
static const USART_PIN_AF USART3_RX_MAP[];
static const USART_PIN_AF UART4_TX_MAP[];
static const USART_PIN_AF UART4_RX_MAP[];
static const USART_PIN_AF UART5_TX_MAP[];
static const USART_PIN_AF UART5_RX_MAP[];
static const USART_PIN_AF USART6_TX_MAP[];
static const USART_PIN_AF USART6_RX_MAP[];

void enable_usart_clock(USART_TypeDef *usart);
void set_baud_rate(USART_TypeDef *usart, uint32_t rate);

static inline void set_usart_word(USART_TypeDef *usart, Word_Length length) {
    usart->CR1 |= (length << WORD_LENGTH_BITS);
}

static inline void set_wake_method(USART_TypeDef *usart, Wake_Method method) {
    usart->CR1 |= (method << WAKE_METHOD_BITS);
}

static inline void set_smpl_mode(USART_TypeDef *usart, SMPL_Mode mode) {
    usart->CR1 |= (mode << SMPL_MODE_BIT)
}

static inline void enable_tx_rx(USART_TypeDef *usart, TX_RX_ENABLE config) {
    usart->CR1 |= (config << TX_RX_BITS);
}

static inline void enable_usart(USART_TypeDef *usart) {
    usart->CR1 |= (0x1 << ENABLE_BIT);
}

static inline void disable_usart(USART_TypeDef *usart) {
    usart->CR1 |= (0x0 << ENABLE_BIT);
}

static inline void set_stop_bits(USART_TypeDef *usart, STOP_BITS config) {
    usart->CR2 &= ~(0x3 << STOP_BITS_POS);
    usart->CR2 |= (config << STOP_BITS_POS);
}

static inline void enable_parity_control(USART_TypeDef *usart, PARITY_CONTROL config) {
    usart->CR1 |= (config << PARITY_CONTROL_BIT);
}

static inline void set_parity_mode(USART_TypeDef *usart, PARITY_MODE mode) {
    usart->CR1 |= (mode << PARITY_MODE_BIT);
}

static inline void enable_usart_rts(USART_TypeDef *usart, RTS_CTS_ENABLED config) {
    usart->CR3 |= (config << RTS_ENABLE_BIT);
}

static inline void enable_usart_cts(USART_TypeDef *usart, RTS_CTS_ENABLED config) {
    usart->CR3 |= (config << CTS_ENABLE_BIT);
}

static inline void set_usart_tx_pin(USART_TypeDef *usart, USART_PIN_AF pin) {
    set_pin_mode(pin.port, pin.pin, ALTERNATE);
    set_pin_af(pin.port, pin.pin, pin.af_mode);
}

static inline void set_usart_rx_pin(USART_TypeDef *usart, USART_PIN_AF pin) {
    set_pin_mode(pin.port, pin.pin, ALTERNATE);
    set_pin_af(pin.port, pin.pin, pin.af_mode);
    set_pin_pupd(pin.port, pin.pin, PULL_UP);
}

static inline void set_usart1_pins(USART1_TX_PIN tx_pin, USART1_RX_PIN rx_pin) {
    set_usart_tx_pin(USART1, USART1_TX_MAP[tx_pin]);
    set_usart_rx_pin(USART1, USART1_RX_MAP[rx_pin]);
}

static inline void set_usart2_pins(USART2_TX_PIN tx_pin, USART2_RX_PIN rx_pin) {
    set_usart_tx_pin(USART2, USART2_TX_MAP[tx_pin]);
    set_usart_rx_pin(USART2, USART2_RX_MAP[rx_pin]);
}

static inline void set_usart3_pins(USART3_TX_PIN tx_pin, USART3_RX_PIN rx_pin) {
    set_usart_tx_pin(USART3, USART3_TX_MAP[tx_pin]);
    set_usart_rx_pin(USART3, USART3_RX_MAP[rx_pin]);
}

static inline void set_uart4_pins(UART4_TX_PIN tx_pin, UART4_RX_PIN rx_pin) {
    set_usart_tx_pin(UART4, UART4_TX_MAP[tx_pin]);
    set_usart_rx_pin(UART4, UART4_RX_MAP[rx_pin]);
}

static inline void set_uart5_pins(UART5_TX_PIN tx_pin, UART5_RX_PIN rx_pin) {
    set_usart_tx_pin(UART5, UART5_TX_MAP[tx_pin]);
    set_usart_rx_pin(UART5, UART5_RX_MAP[rx_pin]);
}

static inline void set_usart6_pins(USART6_TX_PIN tx_pin, USART6_RX_PIN rx_pin) {
    set_usart_tx_pin(USART6, USART6_TX_MAP[tx_pin]);
    set_usart_rx_pin(USART6, USART6_RX_MAP[rx_pin]);
} */