#include "stm32f10x.h"                  // Device header

#include "DELAY.H"

void duojiyouzhuan(void)
{
	
		GPIO_WriteBit(GPIOB,GPIO_Pin_7,Bit_SET);
		Delay_us(400);
		GPIO_WriteBit(GPIOB,GPIO_Pin_7,Bit_RESET);
		Delay_us(19600);




}



