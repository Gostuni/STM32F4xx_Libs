#include "LL/USART/USART2_LL.h"
#include "LL/System/RCC_LL.h"

int main(void) {
	set_sysclock_source(SYSCLK_HSI, 16000000);
	enable_usart_clock(USART2);
	set_usart2_pins(USART2_TX_PA2, USART_RX_PA3);
	set_usart_baud_rate(USART2, 115200);
	set_usart_word(USART2, EIGHT_BITS);
	disable_usart_parity(USART2);
	set_usart_stop_bits(USART2, ONE);
	set_usart_smpl_mode(USART2, BY_SIXTEEN);
	enable_usart_tx(USART2);
	enable_usart_rx(USART2);
	enable_usart(USART2);
	
	while(1) {
		
	}
}
