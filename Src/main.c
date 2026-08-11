#include "stm32f4xx.h"
#include "data.h"
#include "gpio.h"
#include "dma.h"
#include "tim2.h"
#include "clk.h"


int main(void)
{
	clk_4m_init();
    GPIO_Init();
    DMA_Init();
    TIM2_Init();
    TIM2->CR1 |= TIM_CR1_CEN;

    while (1)
    {
        __NOP();   //これがnot respondingの理由みたい
    }
}
