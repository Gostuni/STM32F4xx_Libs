/* #pragma once

#include "LL/System/GPIO_LL.h"
#include "HAL/System_Init.h"
#include "Interrupts/Timer_Interrupts.h"

typedef enum {
    ERR_NONE = 0,
    ERR_CLK = 1 << 0
}Error_Flags;

typedef struct {
    const char *sequence;
}Blink_Pattern;

typedef struct {
    const Blink_Pattern *pattern;
    uint8_t index;
    uint32_t timer;
    uint8_t led_state;
}Blink_State;

#define DIT 500
#define DAH (DIT * 9)
#define END_SYMBOL DIT
#define END_CHAR DAH
#define END_WORD (DIT * 6)

extern Error_Flags system_error;
static const Blink_Pattern error_patterns[] = {
    [0] = {""},              // ERR_NONE
    [1] = {".-.."}  // ERR_CLK
};
static Blink_State current_state = {0};

void error_task(void); */