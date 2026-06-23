#include "stm32f10x.h"                  // Device header

#include "DELAY.H"

void duojizheng(void)
{
	
		GPIO_WriteBit(GPIOB,GPIO_Pin_7,Bit_SET);
		Delay_us(1500);
		GPIO_WriteBit(GPIOB,GPIO_Pin_7,Bit_RESET);
		Delay_us(18500);




}



