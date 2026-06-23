#include "stm32f10x.h"                  // Device header

#include "DELAY.H"

void duoji_Init(void)
{
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
	GPIO_InitTypeDef CCC;
	CCC.GPIO_Mode=GPIO_Mode_Out_PP;
	CCC.GPIO_Pin=GPIO_Pin_7;
	CCC.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&CCC);


}

