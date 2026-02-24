#include "bsp_pwm.h"
#include "tim.h"  // HAL¶¨Ê±Æ÷¾ä±ú

void setAngle1(float Angle)
{
    __HAL_TIM_SetCompare(&htim3, TIM_CHANNEL_2, (uint16_t)(Angle/180.0f*200 + 50));
}

void setAngle2(float Angle)
{
    __HAL_TIM_SetCompare(&htim2, TIM_CHANNEL_4, (uint16_t)(Angle/180.0f*200 + 50));
}

void setAngle3(float Angle)
{
    __HAL_TIM_SetCompare(&htim2, TIM_CHANNEL_1, (uint16_t)(Angle/180.0f*200 + 50));
}

void setpwm4(float ratio)
{
    TIM15->CCR2 = (uint16_t)20 * ratio;
}


