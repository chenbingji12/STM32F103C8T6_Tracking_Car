#include "stm32f10x.h"                  // Device header


void pwmduoji_Init(void)
{

	RCC_APB1PeriphClockCmd(RCC_APB1Periph_TIM2,ENABLE);
	
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	GPIO_InitTypeDef AAA;
	AAA.GPIO_Mode=GPIO_Mode_AF_PP;
	AAA.GPIO_Pin=GPIO_Pin_1;
	AAA.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOA,&AAA);
	
	
	TIM_InternalClockConfig(TIM2);
	
	TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStruct;
	TIM_TimeBaseInitStruct.TIM_ClockDivision=TIM_CKD_DIV1;
	TIM_TimeBaseInitStruct.TIM_CounterMode=TIM_CounterMode_Up;
	TIM_TimeBaseInitStruct.TIM_Period=20000-1;			//ARR
	TIM_TimeBaseInitStruct.TIM_Prescaler=72-1;		//PSC
	TIM_TimeBaseInitStruct.TIM_RepetitionCounter=0;
	
	TIM_TimeBaseInit(TIM2,&TIM_TimeBaseInitStruct);
	
	TIM_OCInitTypeDef TIM_OCInitStructAAA;
	TIM_OCStructInit(&TIM_OCInitStructAAA);
	
	TIM_OCInitStructAAA.TIM_OCMode=TIM_OCMode_PWM1;
	TIM_OCInitStructAAA.TIM_OCPolarity=TIM_OCPolarity_High;
	TIM_OCInitStructAAA.TIM_OutputState=TIM_OutputState_Enable;
	TIM_OCInitStructAAA.TIM_Pulse=0;					//CCR
	TIM_OC2Init
	(TIM2,&TIM_OCInitStructAAA);
	
	TIM_Cmd(TIM2,ENABLE);
}
void jiaodu(float jiao)
{
	TIM_SetCompare2(TIM2,jiao/180*2000+500);
	
	
	
}

