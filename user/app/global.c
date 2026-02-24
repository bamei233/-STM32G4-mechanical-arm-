#include "global.h"
#include "bsp_uart.h"
#include "bsp_pwm.h"
#include "app_data_process.h"
#include "servo.h"
#include "invers.h"  // 包含逆运动学函数和Angle变量声明

// 可能需要外部变量 Angle0, Angle1, Angle2
extern float Angle0, Angle1, Angle2;

void app_main_init(void)
{
    // 初始化BSP模块
    bsp_uart_init();
    // 其他初始化（如PWM启动已在main中完成）
}

void app_main_loop(void)
{
    while (1)
    {
        usart_proce();          // 处理串口数据

        servo_begining1();      // 执行初始姿态1

        inverseKinematics();    // 计算逆运动学（使用固定的floatX/Y）

        servo_proce(Angle0, Angle1+40, Angle2+70);  // 执行目标动作


        // 根据标志位返回初始姿态
        if (rubbish_flage == 0)
            servo_begining1();
        else if (rubbish_flage == 1)
            servo_begining2();

        // 注意：原代码中还有大量的注释掉的代码，我们保留主要逻辑
    }
}