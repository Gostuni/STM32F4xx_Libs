#pragma once

#include <stddef.h>
#include "Registers/System/RCC_Registers.h"
#include "Registers/System/GPIO_Registers.h"
#include "Common/Error_Protocols.h"

// Macros
#define CLK_ENABLE(x) (((x) >> 16U) & 0xFFU)
#define CLK_READY(x) (((x) >> 8U) & 0xFFU)
#define CLK_SW(x) (((x) & 0xFFU))
#define CLK_HSI_FREQ 16000000UL
#define CLK_TIMEOUT 100000
#define HPRE_BIT 4U
#define CLK_STATUS_BIT 2U
#define PLL_N_BIT 6U
#define PLL_P_BIT 16U
#define CLK_TIMEDOUT 0
#define CLK_OK 1

/* ******** Enum and Struct TypeDefs ******** */

typedef enum  {
    // [Enable bit shift] [Ready bit shift] [Set sys clock value]
    CLK_HSI = (0U << 16U) | (1U << 8U) | 0b00,
    CLK_HSE = (16U << 16U) | (17U << 8U) | 0b01,
    CLK_PLL = (24U << 16U) | (25U << 8U) | 0b10,
    CLK_PLLI2S = (26U << 16U) | (27U << 8U) | 0b00,
    CLK_PLLSAI = (28U << 16U) | (29U << 8U) | 0b00
}Clock;

typedef enum {
    SYSCLK_HSI = CLK_HSI,
    SYSCLK_HSE = CLK_HSE,
    SYSCLK_PLL = CLK_PLL
}Sysclk_Source;

typedef enum {
    HPRE_DIV1 = 0x0U, HPRE_DIV2 = 0x8U, HPRE_DIV4,
    HPRE_DIV8, HPRE_DIV16, HPRE_DIV64,
    HPRE_DIV128, HPRE_DIV256, HPRE_DIV512
}HPRE_Registers;

typedef enum {
	PORT_A = 0, PORT_B, PORT_C, PORT_D,
	PORT_E, PORT_F, PORT_G, PORT_H
}GPIO_Port_Bits;

typedef struct {
    uint32_t sysclk_freq;
    uint32_t hpre_div;
    Sysclk_Source clk_source;
}System_Clock_Config;

typedef struct {
    GPIO_Registers *registers;
    GPIO_Port_Bits bit_shift;
}GPIO_Shift_Map;

/* ****************************************** */

/* ****** Constans and Variables *******/

extern const GPIO_Shift_Map gpio_shift_map[];

extern const uint16_t HPRE_Table[];

extern System_Clock_Config sysclk_config;

/* ****************************************** */

/* *************** Functions *************** */

// Non-Inline
int enable_clock(Clock clk);
void set_sysclock_source(Sysclk_Source source, uint32_t clk_freq);
void update_pll_sysclk(uint32_t input_freq);
void enable_port_clock(GPIO_Registers *registers);
void disable_port_clock(GPIO_Registers *registers);
void set_hpre(HPRE_Registers hpre_register);
GPIO_Port_Bits gpio_registers_to_bit(GPIO_Registers *gpio_registers);

// Inline
static inline uint32_t get_sysclk_freq(void) {
    return sysclk_config.sysclk_freq;
}

static inline uint32_t get_hpre_div(void) {
    return sysclk_config.hpre_div;
}

static inline uint32_t get_hclk_freq(void) {
    return sysclk_config.sysclk_freq / sysclk_config.hpre_div;
}

static inline Sysclk_Source get_sysclk_source(void) {
    return sysclk_config.clk_source;
}

/* ****************************************** */