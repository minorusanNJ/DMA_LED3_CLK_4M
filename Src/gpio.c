#include "gpio.h"

void GPIO_Init(void)
{
    RCC->AHB1ENR |= RCC_AHB1ENR_GPIOAEN;

    GPIOA->MODER &= ~(3U << (5U * 2U));
    GPIOA->MODER |=  (2U << (5U * 2U));
    GPIOA->AFR[0] &= ~(0xFU << (5U * 4U));
    GPIOA->AFR[0] |=  (1U   << (5U * 4U));
    //GPIOA->OSPEEDR &= ~(3U << (5U * 2U));
    //GPIOA->OSPEEDR |=  (3U << (5U * 2U));

    //GPIOA->OTYPER &= ~(1U << 5);

    //GPIOA->PUPDR &= ~(3U << (5U * 2U));
}
