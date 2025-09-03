#pragma once

#include "Registers/System/GPIO_Registers.h"

/* ******** Enum and Struct TypeDefs ******** */

typedef enum {
    INPUT = 0x0,
    OUTPUT,
    ALTERNATE,
    ANALOG
}Pin_Mode;

typedef enum {
    LOW = 0x0,
    HIGH
}Output_Value;

typedef enum {
    PIN0 = 0, PIN1, PIN2, PIN3,
    PIN4, PIN5, PIN6, PIN7,
    PIN8, PIN9, PIN10, PIN11,
    PIN12, PIN13, PIN14, PIN15
}Port_Pin;

typedef enum {
    AF0 = 0x0, AF1, AF2, AF3,
    AF4, AF5, AF6, AF7,
    AF8, AF9, AF10, AF11,
    AF12, AF13, AF14, AF15
}AF_Mode;

typedef enum {
    NONE = 0x0,
    PULL_UP,
    PULL_DOWN
}PUPD_Value;

typedef enum {
    LOW_SPEED = 0x0,
    MEDIUM_SPEED,
    FAST_SPEED,
    HIGH_SPEED
}Speed_Value;

/* ****************************************** */

/* *************** Functions *************** */

// Non-Inline
void set_pin_af(GPIO_Registers *gpio_registers, Port_Pin port_pin, AF_Mode af_mode);

// Inline
static inline void set_pin_mode(GPIO_Registers *gpio_registers, Port_Pin port_pin, Pin_Mode pin_mode) {
    gpio_registers->MODER &= ~(0x3U << (2U * port_pin)); // Clear mode bits
    gpio_registers->MODER |= (((unsigned)pin_mode) << (2U * port_pin));
}
static inline void set_pin_output(GPIO_Registers *gpio_registers, Port_Pin port_pin, Output_Value output_value) {
    gpio_registers->ODR ^= (((unsigned)output_value) << ((unsigned)port_pin));
}

static inline void set_pin_pupd(GPIO_Registers *gpio_registers, Port_Pin port_pin, PUPD_Value pupd_value) {
    gpio_registers->PUPDR &= ~(0x3U << (2U * port_pin));
    gpio_registers->PUPDR |= (((unsigned)pupd_value) << (2U * port_pin));
}

static inline void set_pin_speed(GPIO_Registers *gpio_registers, Port_Pin port_pin, Speed_Value speed_value) {
    gpio_registers->OSPEEDR &= ~(0x3U << (2U * port_pin));
    gpio_registers->OSPEEDR |= (((unsigned)speed_value) << (2U * port_pin));
}

/* ****************************************** */