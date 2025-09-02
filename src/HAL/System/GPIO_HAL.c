#include "HAL/System/GPIO_HAL.h"

/* *************** Functions *************** */

void set_pin_af(GPIO_Registers *gpio_registers, Port_Pin port_pin, AF_MODE af_mode) {
    uint32_t pin_bits = 4U * pinNum;

    if(pinNum < 8) {
        gpioPort->AFRL &= ~(0x1U << pin_bits);
        gpioPort->AFRL |= (((unsigned)af_mode) << pin_bits);
    }else {
        gpioPort->AFRH &= ~(0x1U << pin_bits);
        gpioPort->AFRH |= (((unsigned)af_mode) << pin_bits);
    }
}

/* ****************************************** */