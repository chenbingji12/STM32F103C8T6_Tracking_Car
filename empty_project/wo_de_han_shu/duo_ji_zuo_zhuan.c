#include "stm32f10x.h"                  // Device header

#include "DELAY.H"

void duojizuozhuan(void)
{
		GPIO_WriteBit(GPIOB,GPIO_Pin_7,Bit_SET);
		Delay_us(2400);
		GPIO_WriteBit(GPIOB,GPIO_Pin_7,Bit_RESET);
		Delay_us(17600);




}



