#ifndef __SERVO_H
#define __SERVO_H

#include <stdint.h>

void servo_begining1(void);
void servo_begining2(void);
void servo_proce(float servo_Angle1, float servo_Angle2, float servo_Angle3);

// 如果需要访问标志位，可以声明外部变量
extern uint8_t rubbish_flage;

#endif