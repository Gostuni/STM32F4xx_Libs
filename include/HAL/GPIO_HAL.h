#pragma once

#include "LL/STM32_GPIO_Registers.h"

typedef enum {
    INPUT = 0x00,
    OUTPUT,
    ALTERNATE,
    ANALOG
}Pin_Mode;

typedef enum {
    LOW = 0x00,
    HIGH
}Output_Value;

typedef enum {
    PIN0 = 0,
    PIN1,
    PIN2,
    PIN3,
    PIN4,
    PIN5,
    PIN6,
    PIN7,
    PIN8,
    PIN9,
    PIN10,
    PIN11,
    PIN12,
    PIN13,
    PIN14,
    PIN15
}Port_Pin;

// Inline
static inline void set_pin_mode(GPIO_TypeDef *gpioPort, Port_Pin pinNum, Pin_Mode pinMode) {
    gpioPort->MODER &= ~(0x3 << (2 * pinNum)); // Clear mode bits
    gpioPort->MODER |= (pinMode << (2 * pinNum));
}
static inline void set_pin_output(GPIO_TypeDef *gpioPort, Port_Pin pinNum, Output_Value value) {
    gpioPort->ODR ^= (value << pinNum);
}