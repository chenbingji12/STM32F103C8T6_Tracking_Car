#include "stm32f10x.h"                  // Device header
#include "stdint.h"
#include "DELAY.H"
uint16_t Cnt;
float Test_dis(void)
{

GPIO_SetBits(GPIOB,GPIO_Pin_8);
Delay_us(80);
GPIO_ResetBits(GPIOB,GPIO_Pin_8);
while(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_9)==RESET){};
	TIM_Cmd(TIM4,ENABLE);
while(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_9)==SET){};
	TIM_Cmd(TIM4,DISABLE);
 Cnt=TIM_GetCounter(TIM4);
float dis=(Cnt*1.0/10*0.34)/2;
TIM4->CNT=0;
	Delay_ms(100);
		return dis;

}


