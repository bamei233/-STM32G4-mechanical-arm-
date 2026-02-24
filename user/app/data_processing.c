#define RX_BUFFER_SIZE 20 
#include "data_processing.h"

extern uint8_t rubbish_flage ;
extern uint8_t rx_buffer[RX_BUFFER_SIZE] ;         //单片机从上位机接收到的字符串数据
char *strX, *strY ;  //定义字符串：X Y 
char *receive[2] = {"0","0"};  //中间缓存区
float floatX = 1, floatY = 17 ;        //定义浮点型坐标x y 

float rubbish1 ;
float rubbish2 ;

//字符串的分离：从'( ,' - ', ,' - ', )'中只提取数字、负号、小数点三种字符，其他字符当作分割符
//遍历字符串、分隔符采用字符匹配、各自放入strX Y 中
int separate_X_Y(void)
{
   char buf[STR_LEN+1] = "0";
	 int i = 0;

		while( (rx_buffer[i] != '\0' )&& (i < RX_BUFFER_SIZE-1) ) 
		{
				buf[i] = rx_buffer[i];
				i++;
		}
		
        buf[i] = '\0'; //正常添加
		
		
		char *token = strtok(buf, ",");
    if(token)
//		floatX = atof(token);
    rubbish1 = atof(token);
		
    token = strtok(NULL, ",");
    if(token) 
//		floatY = atof(token);
    rubbish2 = atof(token);
		
		token = strtok(NULL, ",\n");
    if (token)
		rubbish_flage = atoi(token);
		
		
	return 0; 
}

