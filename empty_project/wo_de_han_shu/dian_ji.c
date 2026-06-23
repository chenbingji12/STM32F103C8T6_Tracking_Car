#include "stm32f10x.h"                  // Device header

#include "DELAY.H"

void dianji_Init(void)
{
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	GPIO_InitTypeDef AAA;
	AAA.GPIO_Mode=GPIO_Mode_Out_PP;
	AAA.GPIO_Pin=GPIO_Pin_1|GPIO_Pin_2;
	AAA.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOA,&AAA);
}


	





