#include "stm32f10x.h"                  // Device header
#include "Delay.h"                  
#include "pwm_dian_ji.h"                  // Device header
#include "guang_min.h"                  // Device header
#include "guang_min2.h"                  // Device header
#include "guang_min3.h"                  // Device header
#include "guang_min4.h"                  // Device header
#include "pwm_dian_ji2.h"                  // Device header
#include "chaoshengbo.h"                  // Device header
#include "PWM.h"                  // Device header


int main()
{
	chaoshengbo_Init();

	pwmdianji_Init();
	zhengfanzhuan_Init();
	
	pwmdianji2_Init();
	zhengfanzhuan2_Init();
	
	guangmin1_Init();
	guangmin2_Init();
	guangmin3_Init();
	guangmin4_Init();

while(1)
{
	uint16_t JULI = cejuli();
	if(JULI<28)
	{
		zhengfanzhuansudu(72);
		zhengfanzhuansudu2(-72);
		Delay_ms(2100);
		
		zhengfanzhuansudu(72);
		zhengfanzhuansudu2(72);
		Delay_ms(500);

		
	
	}
else{
	if(guangmin1()==1&guangmin2()==1&guangmin3()==1&guangmin4()==1)
	{
		zhengfanzhuansudu(72);
		zhengfanzhuansudu2(72);
		Delay_ms(50);
		
	}
	if(guangmin1()==1&guangmin2()==0&guangmin3()==1&guangmin4()==1)
	{
		zhengfanzhuansudu(15);
		zhengfanzhuansudu2(80);
		Delay_ms(40);
		
	}
	if(guangmin1()==1&guangmin2()==1&guangmin3()==0&guangmin4()==1)
	{
		zhengfanzhuansudu(80);
		zhengfanzhuansudu2(15);
		Delay_ms(40);
		
	}
	if(guangmin1()==0&guangmin2()==1&guangmin3()==1&guangmin4()==1)
	{
		zhengfanzhuansudu(15);
		zhengfanzhuansudu2(80);
		Delay_ms(40);
		
	}
	if(guangmin1()==1&guangmin2()==1&guangmin3()==1&guangmin4()==0)
	{
		zhengfanzhuansudu(80);
		zhengfanzhuansudu2(15);
		Delay_ms(40);
		
	}
	if(guangmin1()==0&guangmin2()==0&guangmin3()==1&guangmin4()==1)
	{
		zhengfanzhuansudu(15);
		zhengfanzhuansudu2(80);
		Delay_ms(40);
		
	}
	if(guangmin1()==1&guangmin2()==1&guangmin3()==0&guangmin4()==0)
	{
		zhengfanzhuansudu(80);
		zhengfanzhuansudu2(15	);
		Delay_ms(40);
		
	}
	if(guangmin1()==0&guangmin2()==0&guangmin3()==0&guangmin4()==0)
	{
		zhengfanzhuansudu(72);
		zhengfanzhuansudu2(72);
		Delay_ms(50);
		
	}
		if(guangmin1()==1&guangmin2()==0&guangmin3()==0&guangmin4()==1)
	{
		zhengfanzhuansudu(72);
		zhengfanzhuansudu2(72);
		Delay_ms(50);
		
	}
	if(guangmin1()==0&guangmin2()==1&guangmin3()==1&guangmin4()==0)
	{
		zhengfanzhuansudu(72);
		zhengfanzhuansudu2(72);
		Delay_ms(50);
		
	}
	if(guangmin1()==0&guangmin2()==1&guangmin3()==0&guangmin4()==0)
	{
		zhengfanzhuansudu(72);
		zhengfanzhuansudu2(72);
		Delay_ms(50);
		
	}
	if(guangmin1()==0&guangmin2()==0&guangmin3()==1&guangmin4()==0)
	{
		zhengfanzhuansudu(72);
		zhengfanzhuansudu2(72);
		Delay_ms(50);
		
	}
	if(guangmin1()==0&guangmin2()==0&guangmin3()==0&guangmin4()==1)
	{
		zhengfanzhuansudu(72);
		zhengfanzhuansudu2(72);
		Delay_ms(50);
		
	}
	if(guangmin1()==1&guangmin2()==0&guangmin3()==0&guangmin4()==0)
	{
		zhengfanzhuansudu(72);
		zhengfanzhuansudu2(72);
		Delay_ms(50);
		
	}
	if(guangmin1()==1&guangmin2()==0&guangmin3()==1&guangmin4()==0)
	{
		zhengfanzhuansudu(72);
		zhengfanzhuansudu2(72);
		Delay_ms(50);
		
	}
	if(guangmin1()==0&guangmin2()==1&guangmin3()==0&guangmin4()==1)
	{
		zhengfanzhuansudu(72);
		zhengfanzhuansudu2(72);
		Delay_ms(50);
		
	}
}


	
	
}
}

