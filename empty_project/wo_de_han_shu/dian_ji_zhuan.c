#include "stm32f10x.h"                  // Device header

#include "DELAY.H"

void dianjizhuan(void)
{
	GPIO_WriteBit(GPIOA,GPIO_Pin_2,Bit_SET);
	GPIO_WriteBit(GPIOA,GPIO_Pin_1,Bit_SET);
	Delay_ms(3000);
	GPIO_WriteBit(GPIOA,GPIO_Pin_2,Bit_RESET);
	GPIO_WriteBit(GPIOA,GPIO_Pin_1,Bit_SET);
	Delay_ms(2080);
	GPIO_WriteBit(GPIOA,GPIO_Pin_2,Bit_RESET);
	GPIO_WriteBit(GPIOA,GPIO_Pin_1,Bit_RESET);
	
}


