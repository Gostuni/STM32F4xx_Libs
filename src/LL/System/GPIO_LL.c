#include "LL/System/GPIO_LL.h"

/* *************** Functions *************** */

void set_pin_af(GPIO_Registers *gpio_registers, Port_Pin port_pin, AF_Mode af_mode) {
    uint32_t pin_bits = 4U * port_pin;

    if(port_pin < 8) {
        gpio_registers->AFRL &= ~(0x1U << pin_bits);
        gpio_registers->AFRL |= (((unsigned)af_mode) << pin_bits);
    }else {
        gpio_registers->AFRH &= ~(0x1U << pin_bits);
        gpio_registers->AFRH |= (((unsigned)af_mode) << pin_bits);
    }
}

/* ****************************************** */