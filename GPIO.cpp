#include<stdlib.h>
#include<stdio.h>
enum GPIO_Speed_Type {GPIO_Speed__2MHz,GPIO_Speed_10MHz,GPIO_Speed_50MHz};
struct GPIO_Speed{
	enum GPIO_Speed_Type GPIO__Speed;
};
struct GPIO_Speed vl,v2, v3;
void GPIO_StructuredInit(struct GPIO_InitType *GPIO_InitStruct);
int main()
{struct GPIO_InitTypeDef myGPIO;
	GPIO_StructuredInit(&myGPIO);
	return 0;
}
void GPIO_StructuredInit(struct GPIO_InitTypeDef *GPIO_InitStruct)
{GPIO_InitStruct->GPIO_Speed=GPIO_Speed_2MHz;
}