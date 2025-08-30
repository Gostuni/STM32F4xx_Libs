#pragma once

#include "HAL/GPIO_HAL.h"
#include "System/System_Init.h"
#include "Interrupts/Timer_Interrupts.h"

typedef enum {
    ERR_NONE = 0,
    ERR_CLK = 1 << 0
}Error_Flags;

typedef struct {
    uint16_t *sequence;
}Blink_Pattern;

typedef struct {
    Blink_Pattern *pattern;
    uint8_t index;
    uint32_t timer;
    uint8_t led_state;
}Blink_State;

#define DIT 60
#define DAH (DIT * 3)
#define SPACE 200
#define END_CHAR 250
#define END_WORD 300

extern Error_Flags system_error = ERR_NONE;
static const Blink_Pattern error_patterns[] = {
    [0] = {""},              // ERR_NONE
    [1] = {"-.-. .-.. -.-"}  // ERR_CLK
};
static Blink_State current_state = {0};

void error_task(void);