#include "bsp_delay.h"
#include "main.h"  // 需要SysTick相关定义

void delay_us(uint16_t nus)
{
    // 原有实现，注意可能需要调整以使用HAL或直接操作SysTick
    uint32_t tick,told,tnow,reload ;
    uint32_t tent = 0 ;
    tick = 150*nus ;
    reload = SysTick->LOAD ;
    told = SysTick->VAL ;
    while(1)
    {
        tnow = SysTick->VAL ;
        if(tnow != told)
        {	
            if(tnow < told)
                tent += (told - tnow) ;
            else if(told < tnow)
                tent += ( (reload-tnow)+ 1 + told ) ;
            tnow = told ;
            if(tick >= tent)
                break ;
        }
    }
}

void delay_ms(uint16_t nms)
{
    for(uint16_t i=0;i<1000;i++)
        delay_us(nms);
}

