#include "Common/Error_Protocols.h"

void error_task(void) {
    // ERR_NONE
    if(system_error == 0) {
        set_pin_output(get_error_port(), get_error_pin(), LOW);
        current_state.index = 0;
        current_state.led_state = 0;
        return;
    }

    // Set pattern
    current_state.pattern = error_patterns[system_error];

    const char *symbols = current_state.pattern->sequence;
    uint32_t now = sys_tick_ms;

    // End of pattern
    if(symbols[current_state.index] == '\0') {
        if((now - current_state.timer) >= END_WORD) {
            current_state.index = 0;
            current_state.led_state = 1;
            current_state.timer = now;
            set_pin_output(get_error_port(), get_error_pin(), HIGH);
        }
        return;
    }

    // Toggle off
    if(current_state.led_state == 1 && ((now - current_state.timer) >=
      ((symbols[current_state.index] == '.') ? DIT : DAH))) {
        set_pin_output(get_error_port(), get_error_pin(), LOW);
        current_state.led_state = 0;
        current_state.timer = now;
    }else if(current_state.led_state == 0 && (now - current_state.timer) >= END_CHAR) {
        current_state.index++;
        if(symbols[current_state.index] != '\0') {
            set_pin_output(get_error_port(), get_error_pin(), HIGH);
            current_state.led_state = 1;
            current_state.timer = now;
        }
    }
}