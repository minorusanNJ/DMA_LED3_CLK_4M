#include "dma.h"

void DMA_Init(void)
{
    RCC->AHB1ENR |= RCC_AHB1ENR_DMA1EN;

    DMA1_Stream5->CR &= ~DMA_SxCR_EN;
    while (DMA1_Stream5->CR & DMA_SxCR_EN)
    {
    }
    DMA1->HIFCR =
          DMA_HIFCR_CFEIF5
        | DMA_HIFCR_CDMEIF5
        | DMA_HIFCR_CTEIF5
        | DMA_HIFCR_CHTIF5
        | DMA_HIFCR_CTCIF5;

    DMA1_Stream5->PAR = (uint32_t)&TIM2->CCR1;

    DMA1_Stream5->M0AR = (uint32_t)oc_table;

    DMA1_Stream5->NDTR = OC_TABLE_SIZE;

    DMA1_Stream5->CR &= ~(7U << 25);
    DMA1_Stream5->CR |=  (3U << 25);

    DMA1_Stream5->CR &= ~(3U << 6);
    DMA1_Stream5->CR |= (1U << 6);

    DMA1_Stream5->CR |= DMA_SxCR_MINC;

    DMA1_Stream5->CR &= ~DMA_SxCR_PINC;

    DMA1_Stream5->CR &= ~(3U << 11);

    DMA1_Stream5->CR |= (2U << 11);

    DMA1_Stream5->CR &= ~(3U << 13);
    DMA1_Stream5->CR |= (2U << 13);

    DMA1_Stream5->CR |= DMA_SxCR_CIRC;

    DMA1_Stream5->CR &= ~(3U << 16);
    DMA1_Stream5->CR |= (2U << 16);

    DMA1_Stream5->FCR = 0;
    DMA1_Stream5->CR |= DMA_SxCR_EN;
}
