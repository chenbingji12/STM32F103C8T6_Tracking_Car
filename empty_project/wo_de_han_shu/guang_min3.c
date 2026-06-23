#include "stm32f10x.h"                  // Device header
#include "stdio.h"

void guangmin3_Init(void)
{
	
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
	GPIO_InitTypeDef AAA;
	AAA.GPIO_Mode=GPIO_Mode_IN_FLOATING;
	AAA.GPIO_Pin=GPIO_Pin_7;
	AAA.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&AAA);
	
	
	
	
}

uint16_t guangmin3(void)
{
	
return GPIO_ReadInputDataBit(GPIOB,	GPIO_Pin_7);
	
}


