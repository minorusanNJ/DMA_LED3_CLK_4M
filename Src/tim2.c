#include "tim2.h"

void TIM2_Init(void)
{
    RCC->APB1ENR |= RCC_APB1ENR_TIM2EN;
    TIM2->PSC = 3;//15;
    TIM2->ARR = 999999;
    TIM2->CCR1 = oc_table[0];
    TIM2->CCMR1 &= ~(7U << 4);
    TIM2->CCMR1 |= (3U << 4);
    TIM2->CCER |=  TIM_CCER_CC1E;
    TIM2->EGR |=  TIM_EGR_UG;
    TIM2->SR = 0;
    TIM2->DIER |=  TIM_DIER_CC1DE;
}
