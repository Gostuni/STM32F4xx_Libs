/* #include "Common/Error_Protocols.h"
#include "Common/Utility.h"

Error_Flags system_error = ERR_NONE;

void error_task(void) {
     if (system_error == ERR_NONE) {
        // No error: turn LED off, reset state
        set_pin_output(get_error_port(), get_error_pin(), LOW);
        current_state.index = 0;
        current_state.led_state = 0;
        current_state.timer = sys_tick_ms;
        return;
    }

    // Current pattern
    const Blink_Pattern *pattern = &error_patterns[system_error];
    //const char *symbols = pattern->sequence;
	const char *symbols = {".-.."};
    uint32_t now = sys_tick_ms;

	while(1) {
	set_pin_output(get_error_port(), get_error_pin(), LOW);
	blocking_delay(2000);
	set_pin_output(get_error_port(), get_error_pin(), HIGH);
	blocking_delay(4000);
	}
	
} */