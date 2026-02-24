#ifndef __INVERS_H
#define __INVERS_H

#include <main.h>
#include <stdio.h>
#include <math.h>
//inversekinematic

//测量出3自由度机械臂各个关节长度
/* 底座高度
 * 前臂长度
 * 后臂长度
 * 抓手长度
 */

#define Length1_ForeArm 8.3
#define Length2_RearArm 8
#define Length3_Gripper 7

#define PI 3.14159265

int inverseKinematics(void);
extern float floatX ;
extern float floatY ;


#endif
