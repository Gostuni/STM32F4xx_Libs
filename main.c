#include "System/System_Init.h"
#include "HAL/RCC_HAL.h"
#include "HAL/GPIO_HAL.h"
#include "Common/Utility.h"
#include "LL/STM32_GPIO_Registers.h"

int main(void) {
	set_sysclock_source(SYSCLK_HSE, 8000);
	enable_port_clock(PORT_A);
	error_init(GPIO_PORT_A, PIN5);
	systick_init();
	
	while(1) {
		error_task();
	}
}
