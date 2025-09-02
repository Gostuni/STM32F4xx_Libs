#pragma once

#include <stdint.h>

// Base RCC memory address
#define RCC_BASE_ADDRESS 0x40023800UL

// RCC registers
typedef struct {
    volatile uint32_t CR; // Offset: 0x00
    volatile uint32_t PLLCFGR; // Offset: 0x04
    volatile uint32_t CFGR; // Offset 0x08
    volatile uint32_t CIR; // Offset 0x0C
    volatile uint32_t AHB1RSTR; // Offset 0x10
    volatile uint32_t AHB2RSTR; // Offset 0x14
    volatile uint32_t AHB3RSTR; // Offset 0x18
    
    uint32_t RESERVED0[1];

    volatile uint32_t APB1RSTR; // Offset 0x20
    volatile uint32_t APB2RSTR; // Offset 0x24

    uint32_t RESERVED1[2];

    volatile uint32_t AHB1ENR; // Offset 0x30
    volatile uint32_t AHB2ENR; // Offset 0x34
    volatile uint32_t AHB3ENR; // Offset 0x38

    uint32_t RESERVED2[1];

    volatile uint32_t APB1ENR; // Offset 0x40
    volatile uint32_t APB2ENR; // Offset 0x44

    uint32_t RESERVED3[2];

    volatile uint32_t AHB1LPENR; // Offset 0x50
    volatile uint32_t AHB2LPENR; // Offset 0x54
    volatile uint32_t AHB3LPENR; // Offset 0x58

    uint32_t RESERVED4[1];

    volatile uint32_t APB1LPENR; // Offset 0x60
    volatile uint32_t APB2LPENR; // Offset 0x64

    uint32_t RESERVED5[2];

    volatile uint32_t BDCR; // Offset 0x70
    volatile uint32_t CSR; // Offset 0x74

    uint32_t RESERVED6[2];

    volatile uint32_t SSCGR; // Offset 0x80
    volatile uint32_t PLLI2SCFGR; // Offset 0x84
    volatile uint32_t PLLSAICFGR; // Offset 0x88
    volatile uint32_t DCKCFGR; // Offset 0x8C
    volatile uint32_t CKGATENR; // Offset 0x90
    volatile uint32_t DCKCFGR2; // Offset 0x94
}RCC_Registers;

// RCC object
#define RCC ( (RCC_Registers *) RCC_BASE_ADDRESS)