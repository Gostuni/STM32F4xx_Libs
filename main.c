#include "System/System_Init.h"
#include "HAL/RCC_HAL.h"
#include "HAL/GPIO_HAL.h"
#include "Common/Utility.h"

int main(void) {
	sys_init();
	enable_port_clock(PORT_A);
	set_pin_mode(GPIO_PORT_A, PIN5, OUTPUT);
	
	while(1) {
		set_pin_output(GPIO_PORT_A, PIN5, HIGH);
		blocking_delay(300);
		set_pin_output(GPIO_PORT_A, PIN5, LOW);
	}
}
