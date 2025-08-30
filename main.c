#include "System/System_Init.h"
#include "HAL/RCC_HAL.h"
#include "HAL/GPIO_HAL.h"
#include "Common/Utility.h"

int main(void) {
	set_sysclock_source(SYSCLK_HSE, 8000);
	systick_init();
	
	while(1) {
		error_task();
	}
}
