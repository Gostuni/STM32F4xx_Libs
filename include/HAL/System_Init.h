/* #pragma once

#include "LL/Timers/SYSTICK_LL.h"
#include "LL/System/GPIO_LL.h"
#include "LL/System/RCC_LL.h"
#include "Registers/System/GPIO_Registers.h"
#include "Registers/System/RCC_Registers.h"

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
} */