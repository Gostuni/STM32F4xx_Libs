#pragma once

#include <stdint.h>

// Base USART memory addresses
#define USART1_BASE_ADDRESS 0x40011000UL
#define USART2_BASE_ADDRESS 0x40004400UL
#define USART3_BASE_ADDRESS 0x40004800UL
#define USART6_BASE_ADDRESS 0x40011400UL
#define UART4_BASE_ADDRESS  0x40004C00UL
#define UART5_BASE_ADDRESS  0x40005000UL

// USART registers
typedef struct {
    volatile uint32_t SR;    // Offset: 0x00
    volatile uint32_t DR;    // Offset: 0x04
    volatile uint32_t BRR;   // Offset: 0x08
    volatile uint32_t CR1;   // Offset: 0x0C
    volatile uint32_t CR2;   // Offset: 0x10
    volatile uint32_t CR3;   // Offset: 0x14
    volatile uint32_t GTPR;  // Offset: 0x18
}USART_Registers;

// USART objects
#define USART1 ( (USART_Registers *) USART1_BASE_ADDRESS)
#define USART2 ( (USART_Registers *) USART2_BASE_ADDRESS)
#define USART3 ( (USART_Registers *) USART3_BASE_ADDRESS)
#define USART6 ( (USART_Registers *) USART3_BASE_ADDRESS)
#define UART4  ( (USART_Registers *) UART4_BASE_ADDRESS)
#define UART5  ( (USART_Registers *) UART5_BASE_ADDRESS)