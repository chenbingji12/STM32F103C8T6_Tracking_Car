#include "stm32f10x.h"                  // Device header
#include "stdint.h"
#include "DELAY.H"

void chuanganqi_Init(void)
{
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);

	RCC_APB1PeriphClockCmd(RCC_APB1Periph_TIM4,ENABLE);
	
	GPIO_InitTypeDef BBB;
	BBB.GPIO_Mode=GPIO_Mode_Out_PP;
	BBB.GPIO_Pin=GPIO_Pin_8;
	BBB.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&BBB);
	
		
	BBB.GPIO_Mode=GPIO_Mode_IN_FLOATING;
	BBB.GPIO_Pin=GPIO_Pin_9;
	BBB.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&BBB);

	TIM_InternalClockConfig(TIM4);
	TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStructure;
	
	TIM_TimeBaseInitStructure.TIM_ClockDivision=TIM_CKD_DIV1;
	TIM_TimeBaseInitStructure.TIM_CounterMode=TIM_CounterMode_Up;
	TIM_TimeBaseInitStructure.TIM_Period=60000 - 1;
	TIM_TimeBaseInitStructure.TIM_Prescaler=72 - 1;
	TIM_TimeBaseInitStructure.TIM_RepetitionCounter=0;

	TIM_TimeBaseInit(TIM4,&TIM_TimeBaseInitStructure);

}

