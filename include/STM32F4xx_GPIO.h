#pragma once

#include <stdint.h>

// Define base GPIO register addresses
#define PORT_A_BASE_ADDRESS 0x40020000UL
#define PORT_B_BASE_ADDRESS 0x40020400UL
#define PORT_C_BASE_ADDRESS 0x40020800UL
#define PORT_D_BASE_ADDRESS 0x40020C00UL
#define PORT_E_BASE_ADDRESS 0x40021000UL
#define PORT_F_BASE_ADDRESS 0x40021400UL
#define PORT_G_BASE_ADDRESS 0x40021800UL
#define PORT_H_BASE_ADDRESS 0x40021C00UL

// Define GPIO port numbers for bitwise logic
typedef enum {
	PORT_A = 0,
	PORT_B,
	PORT_C,
	PORT_D,
	PORT_E,
	PORT_F,
	PORT_G,
	PORT_H
} GPIO_PORT_LITERAL;

typedef struct {
    volatile uint32_t MODER;   // Offset 0x00
    volatile uint32_t OTYPER;  // Offset 0x04
    volatile uint32_t OSPEEDR; // Offset 0x08
    volatile uint32_t PUPDR;   // Offset 0x0C
    volatile uint32_t IDR;     // Offset 0x10
    volatile uint32_t ODR;     // Offset 0x14
    volatile uint32_t BSRR;    // Offset 0x18
    volatile uint32_t LCKR;    // Offset 0x1C
    volatile uint32_t AFRL;    // Offset 0x20
    volatile uint32_t AFRH;    // Offset 0x24
}GPIO_TypeDef;

#define GPIO_PORT_A ( (GPIO_TypeDef *) PORT_A_BASE_ADDRESS)
#define GPIO_PORT_B ( (GPIO_TypeDef *) PORT_B_BASE_ADDRESS)
#define GPIO_PORT_C ( (GPIO_TypeDef *) PORT_C_BASE_ADDRESS)
#define GPIO_PORT_D ( (GPIO_TypeDef *) PORT_D_BASE_ADDRESS)
#define GPIO_PORT_E ( (GPIO_TypeDef *) PORT_E_BASE_ADDRESS)
#define GPIO_PORT_F ( (GPIO_TypeDef *) PORT_F_BASE_ADDRESS)
#define GPIO_PORT_G ( (GPIO_TypeDef *) PORT_G_BASE_ADDRESS)
#define GPIO_PORT_H ( (GPIO_TypeDef *) PORT_H_BASE_ADDRESS)