#include "stm32f4xx.h"                  // Device header
#include "PWM.h"

volatile uint32_t TimingDelay;
uint16_t i=0;

void Delay_ms(volatile uint32_t nTime)
{
	TimingDelay = nTime;
	while(TimingDelay != 0);
}

int main(void)
{
	SysTick_Config(SystemCoreClock/1000);
	PWM_LED_Init();
	
	while(1)
	{		
		for(i=0;i<100;i+=5)
		{
			TIM_SetCompare1(TIM10,i);
			Delay_ms(30);
		}
		for(i=100;i>0;i-=5)
		{
			TIM_SetCompare1(TIM10,i);
			Delay_ms(30);
		}
	}
}
