#include "LL/System/RCC_LL.h"
#include "LL/System/GPIO_LL.h"
#include "LL/Timers/SYSTICK_LL.h"
#include "LL/USART/USART2_LL.h"
#include "Common/Utility.h"

int main(void) {
	set_sysclock_source(SYSCLK_HSI, 16000000UL);
 	enable_usart_clock(USART2);
	set_usart2_pins(USART2_TX_PA2, USART2_RX_PA3);
	set_usart_baud_rate(USART2, 115200);
	set_usart_word(USART2, EIGHT_BITS);
	disable_usart_parity(USART2);
	set_usart_stop_bits(USART2, ONE);
	set_usart_smpl_mode(USART2, BY_SIXTEEN);
	enable_usart_tx(USART2);
	enable_usart_rx(USART2);
	enable_usart(USART2);
	
	set_systick_source(AHB);
	set_systick_interval(1);
	enable_systick_interrupt();
	enable_systick_timer();
	
	while(1) {
 		usart_blocking_write(USART2, 'A');
		blocking_delay(1000);
		usart_blocking_write(USART2, 'S');
		blocking_delay(1000);
		usart_blocking_write(USART2, 'S');
		blocking_delay(1000);
	}
	
	return 0;
}
