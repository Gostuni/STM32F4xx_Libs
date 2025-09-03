/* #include "System/System_Init.h"

void usart_init(USART_TypeDef *usart, USART_PIN_AF tx, USART_PIN_AF rx) {
    enable_usart_clock(usart);
    enable_port_clock(tx.port);
    enable_port_clock(rx.port);
    set_pin_mode(tx.port, tx.pin, ALTERNATE);
    set_pin_mode(rx.port, rx.pin, ALTERNATE);
    set_pin_af(tx.port, tx.pin, tx.af_mode);
    set_pin_af(rx.port, rx.pin, rx.af_mode);
    set_pin_speed(tx.port, tx.pin, HIGH);
    set_pin_speed(rx.port, rx.pin, HIGH);
    set_pin_pupd(rx.port, rx.pin, PULL_UP);

    set_baud_rate(usart, 115200);
    set_usart_word(usart, EIGHT_BITS);
    enable_parity_control(usart, PARITY_DISABLED);
    set_stop_bits(usart, ONE);
    enable_usart_rts(usart, RTS_CTS_DISABLED);
    enable_usart_cts(usart, RTS_CTS_DISABLED);
    set_smpl_mode(usart, BY_SIXTEEN);
    enable_tx_rx(usart, BOTH_ENABLED);
} */