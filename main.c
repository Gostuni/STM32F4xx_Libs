#include "STM32F4xx_RCC.h"
#include "STM32F4xx_GPIO.h"

#define LED_PIN 5

// Simple delay function
void delay(volatile uint32_t count) {
    while(count--) {
        __asm("nop");
    }
}

int main(void) {
    /*---------Setup---------*/
    // Enable GPIOA clock
    RCC->AHB1ENR |= (0x1 << PORT_A);

    // Set LED_PIN as output (01)
    GPIO_PORT_A->MODER &= ~(0x3 << (2 * LED_PIN)); // Clear mode bits
    GPIO_PORT_A->MODER |=  (0x1 << (2 * LED_PIN)); // Set as output

    /*---------Logic---------*/
    while(1) {
        GPIO_PORT_A->ODR ^= (0x1 << LED_PIN);  // Toggle LED
        delay(500000);                         // crude delay
    }

    return 0;
}
