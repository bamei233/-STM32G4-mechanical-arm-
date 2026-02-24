#include "invers.h"
#include "data_processing.h"

float Length1 = Length1_ForeArm;
float Length2 = Length2_RearArm;
float Length3 = Length3_Gripper;

float Aux;

/***********************************/
float Angle0, Angle1, Angle2;
float Angle3=90;
float Angle11, Angle12;
float val = 180.0 / PI;     //弧度值转角度值
/***********************************/

float Projection = 0;


float defference = 3.3;
/*
 *  已知（x, y, z）= (-60, 80, 50)
 *  已知 Length0, Length1, Length2, Length3
 *  求 Angle0, Angle1, Angle2   弧度值
**/
//笛卡尔坐标系求逆运动学解
/***********************************/
int inverseKinematics(void)
{
    //计算投影长度
    Projection = sqrtf(floatX*floatX + floatY*floatY);
    Angle0 = atan2(floatY, floatX) * val;    //弧度值转角度值

	

		// printf(">");
		Aux = sqrtf( (Projection*Projection) + ((defference)*(defference)) );

		Angle11 = atan((defference) / Projection);
		Angle12 = acos( (Length1*Length1 + Aux*Aux - 2*Length1*Aux) / ((Length2+Length3)*(Length2+Length3)) );
		Angle1 = Angle11 + Angle12;
		Angle1 = Angle1*val;    //弧度值转角度值

		Angle2 = acos( (Length1*Length1 + ((Length2+Length3)*(Length2+Length3)) - 2*Length1*(Length2+Length3)) / (Aux*Aux) );
		Angle2 = Angle2*val;    //弧度值转角度值

    

		HAL_Delay(10);
		return 0;
}

//int inverseKinematics(void)
//{
//    Projection = sqrtf(floatX*floatX + floatY*floatY);
//    Angle0 = atan2(floatY, floatX) * val; 

//    float L = sqrtf(Projection*Projection + defference*defference);
//    
//    float cos_angle2 = (Length1*Length1 + L*L - (Length2+Length3)*(Length2+Length3)) / (2*Length1*L);
//    float angle2 = acosf(cos_angle2);
//    
//    float base_angle = atan2(defference, Projection);
//    
//    Angle1 = (base_angle + angle2) * val; 
//    Angle2 = (base_angle - angle2) * val; 

//    HAL_Delay(1);
//    return 0;
//}	
	
	

//MG90s4的开合
//	setpwm4(12.5);//这是开
// 	setpwm4(8.0);//这是合
