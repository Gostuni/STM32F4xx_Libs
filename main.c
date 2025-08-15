#include "STM32F4xx_RCC.h"
#include "STM32F4xx_GPIO.h"

#define LED_PIN 5
#define INPUT_PIN 13

int main(void) {
    /*---------Setup---------*/

    // Enable gpio port clock
    RCC->AHB1ENR |= (0x1 << PORT_A);
    RCC->AHB1ENR |= (0x1 << PORT_C);

    // Set pin modes
    GPIO_PORT_A->MODER &= ~(0x3 << (2 * LED_PIN)); // Clear bits
    GPIO_PORT_A->MODER |= (0x1 << (2 * LED_PIN)); // Set bits
    
    GPIO_PORT_C->MODER &= ~(0x3 << (2 * INPUT_PIN)); // Clear bits && set mode

    /*---------Logic---------*/

    uint8_t buttonState = 0;

    while(1) {
        uint8_t input = !(GPIO_PORT_C->IDR & (0x1 << INPUT_PIN));

        if(input && !buttonState) {
            GPIO_PORT_A->ODR ^= (0x1 << LED_PIN);
        }

        buttonState = input;
    }

    return 1;
}