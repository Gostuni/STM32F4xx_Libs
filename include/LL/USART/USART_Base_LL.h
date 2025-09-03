#pragma once

#include "Registers/USART/USART_Registers.h"
#include "Registers/System/RCC_Registers.h"
#include "Registers/System/GPIO_Registers.h"
#include "LL/System/RCC_LL.h"
#include "LL/System/GPIO_LL.h"

// Macros
#define USART_ENABLE_BIT 13U
#define USART1_ENABLE_BIT 4U
#define USART2_ENABLE_BIT 17U
#define USART3_ENABLE_BIT 18U
#define UART4_ENABLE_BIT 19U
#define UART5_ENABLE_BIT 20U
#define USART6_ENABLE_BIT 5U
#define SMPL_MODE_BIT 15U
#define APB1_PRE_BIT 10U
#define APB2_PRE_BIT 13U
#define MANTISSA_BIT 4U
#define WORD_LENGTH_BIT 12U
#define WAKE_METHOD_BIT 11U
#define RX_ENABLE_BIT 2U
#define TX_ENABLE_BIT 3U
#define ENABLE_BIT 13U
#define STOP_BIT 12U
#define PARITY_CONTRL_BIT 10U
#define PARITY_MODE_BIT 9U
#define RTS_ENABLE_BIT 8U
#define CTS_ENABLE_BIT 9U

/* ******** Enum and Struct TypeDefs ******** */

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
    ONE = 0,
    HALF,
    TWO,
    ONE_AND_HALF
}Stop_Bits;

typedef enum {
    PARITY_EVEN = 0,
    PARITY_ODD
}Parity_Mode;

typedef struct {
    GPIO_Registers *gpio_registers;
    Port_Pin port_pin;
    AF_Mode af_mode;
}USART_Pin_TypeDef;

/* ****************************************** */

/* ******** Constants and Variables ******** */

extern const uint8_t APB_Pre_Table[];

/* ****************************************** */

/* *************** Functions *************** */

// Non-Inline
void enable_usart_clock(USART_Registers *usart_registers);
void set_usart_baud_rate(USART_Registers *usart_registers, uint32_t baud_rate);
void set_usart_tx_pin(USART_Registers *usart_registers, USART_Pin_TypeDef pin_typedef);
void set_usart_rx_pin(USART_Registers *usart_registers, USART_Pin_TypeDef pin_typedef);
void usart_blocking_write(USART_Registers *usart_registers, uint8_t data);

// Inline
static inline void restore_usart_enable(USART_Registers *usart_registers, uint32_t usart_cr1_register) {
    usart_registers->CR1 = (usart_registers->CR1 & ~(0x1U << USART_ENABLE_BIT)) | (usart_cr1_register & (0x1U << USART_ENABLE_BIT));
}

static inline void enable_usart(USART_Registers *usart_registers) {
    usart_registers->CR1 |= (0x1U << USART_ENABLE_BIT);
}

static inline void disable_usart(USART_Registers *usart_registers) {
    usart_registers->CR1 |= (0x0U << USART_ENABLE_BIT);
}

static inline void set_usart_word(USART_Registers *usart_registers, Word_Length word_length) {
    usart_registers->CR1 |= ((unsigned)word_length << WORD_LENGTH_BIT);
}

static inline void set_usart_wake_method(USART_Registers *usart_registers, Wake_Method wake_method) {
    usart_registers->CR1 |= ((unsigned)wake_method << WAKE_METHOD_BIT);
}

static inline void set_usart_smpl_mode(USART_Registers *usart_registers, SMPL_Mode smpl_mode) {
    usart_registers->CR1 |= ((unsigned)smpl_mode << SMPL_MODE_BIT);
}

static inline void enable_usart_tx(USART_Registers *usart_registers) {
    usart_registers->CR1 |= (0x1U << TX_ENABLE_BIT);
}

static inline void disable_usart_tx(USART_Registers *usart_registers) {
    usart_registers->CR1 |= (0x0U << TX_ENABLE_BIT);
}

static inline void enable_usart_rx(USART_Registers *usart_registers) {
    usart_registers->CR1 |= (0x1U << RX_ENABLE_BIT);
}

static inline void disable_usart_rx(USART_Registers *usart_registers) {
    usart_registers->CR1 |= (0x0U << RX_ENABLE_BIT);
}

static inline void set_usart_stop_bits(USART_Registers *usart_registers, Stop_Bits stop_bits) {
    usart_registers->CR2 &= ~(0x3U << STOP_BIT);
    usart_registers->CR2 |= ((unsigned)stop_bits << STOP_BIT);
}

static inline void enable_usart_parity(USART_Registers *usart_registers) {
    usart_registers->CR1 |= (0x1U << PARITY_CONTRL_BIT);
}

static inline void disable_usart_parity(USART_Registers *usart_registers) {
    usart_registers->CR1 |= (0x0U << PARITY_CONTRL_BIT);
}

static inline void set_usart_parity_mode(USART_Registers *usart_registers, Parity_Mode parity_mode) {
    usart_registers->CR1 |= ((unsigned)parity_mode << PARITY_MODE_BIT);
}

static inline void enable_usart_rts(USART_Registers *usart_registers) {
    usart_registers->CR3 |= (0x1U << RTS_ENABLE_BIT);
}

static inline void disable_usart_rts(USART_Registers *usart_registers) {
    usart_registers->CR3 |= (0x0U << RTS_ENABLE_BIT);
}

static inline void enable_usart_cts(USART_Registers *usart_registers) {
    usart_registers->CR3 |= (0x1U << CTS_ENABLE_BIT);
}

static inline void disable_usart_cts(USART_Registers *usart_registers) {
    usart_registers->CR3 |= (0x0U << CTS_ENABLE_BIT);
}

/* ****************************************** */