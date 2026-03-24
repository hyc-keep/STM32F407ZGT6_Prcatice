#include "stm32f4xx.h"                  // Device header
#include "LED.h"
#include "Timer.h"

int main(void)
{
	LED_Init();
	Timer_Init();
	
	while(1)
	{
		
	}
}

void TIM6_DAC_IRQHandler(void)
{
	if(TIM_GetFlagStatus(TIM6,TIM_FLAG_Update) == SET)
	{
		LED1_ON();
		LED2_OFF();
		TIM_ClearFlag(TIM6,TIM_FLAG_Update);
	}
}

void TIM7_IRQHandler(void)
{
	if(TIM_GetFlagStatus(TIM7,TIM_FLAG_Update) == SET)
	{
		LED1_OFF();
		LED2_ON();
		TIM_ClearFlag(TIM7,TIM_FLAG_Update);
	}
}
