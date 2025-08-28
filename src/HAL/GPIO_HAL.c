#include "GPIO_HAL.h"

static inline void set_pin_mode(GPIO_TypeDef *gpioPort, Port_Pin pinNum, Pin_Mode pinMode) {
    gpioPort->MODER &= ~(0x3 << (2 * pinNum)); // Clear mode bits
    gpioPort->MODER |= (pinMode << (2 * pinNum));
}

static inline void set_pin_output(GPIO_TypeDef *gpioPort, Port_Pin pinNum, Output_Value value) {
    gpioPort->ODR ^= (value << pinNum);
}