#include "stm32f10x.h"                  // Device header
//#include "stdint.h"
#include "DELAY.H"

void chaoshengbo_Init(void)
{
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);

	RCC_APB1PeriphClockCmd(RCC_APB1Periph_TIM3,ENABLE);
	
	GPIO_InitTypeDef BBB;
	BBB.GPIO_Mode=GPIO_Mode_Out_PP;
	BBB.GPIO_Pin=GPIO_Pin_0;
	BBB.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&BBB);
	
		
	BBB.GPIO_Mode=GPIO_Mode_IN_FLOATING;
	BBB.GPIO_Pin=GPIO_Pin_1;
	BBB.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&BBB);

	TIM_InternalClockConfig(TIM3);
	TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStructureA;
	
	TIM_TimeBaseInitStructureA.TIM_ClockDivision=TIM_CKD_DIV1;
	TIM_TimeBaseInitStructureA.TIM_CounterMode=TIM_CounterMode_Up;
	TIM_TimeBaseInitStructureA.TIM_Period=60000 - 1;
	TIM_TimeBaseInitStructureA.TIM_Prescaler=72 - 1;
	TIM_TimeBaseInitStructureA.TIM_RepetitionCounter=0;

	TIM_TimeBaseInit(TIM3,&TIM_TimeBaseInitStructureA);

}




uint16_t Cnt;
float cejuli(void)
{

GPIO_SetBits(GPIOB,GPIO_Pin_0);
Delay_us(80);
GPIO_ResetBits(GPIOB,GPIO_Pin_0);
while(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_1)==RESET){};
	TIM_Cmd(TIM3,ENABLE);
while(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_1)==SET){};
	TIM_Cmd(TIM3,DISABLE);
 Cnt=TIM_GetCounter(TIM3);
float juli=(Cnt*1.0/10*0.34)/2;
TIM3->CNT=0;
	Delay_ms(100);
		return juli;

}


