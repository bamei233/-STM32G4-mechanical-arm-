#include "servo.h"
#include "bsp_pwm.h"
#include "bsp_delay.h"

uint8_t rubbish_flage = 0;  // 原在main.c中定义，移动至此

void servo_begining1(void)
{
    setAngle1(0);
    delay_ms(500);
    setAngle3(115);
    delay_ms(500);
    setAngle2(160);
    delay_ms(500);
    setpwm4(12.5);
    delay_ms(500);
}

void servo_begining2(void)
{
    setAngle1(180);
    delay_ms(500);
    setAngle3(115);
    delay_ms(500);
    setAngle2(160);
    delay_ms(500);
    setpwm4(12.5);
    delay_ms(500);
}

void servo_proce(float servo_Angle1, float servo_Angle2, float servo_Angle3)
{	
    setpwm4(12.5);
    delay_ms(100);
    
    setAngle1(servo_Angle1);
    delay_ms(500);
    
    setAngle3(servo_Angle3);
    delay_ms(1000);
    
    setAngle2(servo_Angle2);
    delay_ms(200);
    
    setpwm4(8.0);
    delay_ms(500);
    
    rubbish_flage = !rubbish_flage;  // 翻转标志位
}