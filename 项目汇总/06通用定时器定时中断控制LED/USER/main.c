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
	
void TIM2_IRQHandler(void)
{
	if(TIM_GetITStatus(TIM2,TIM_IT_Update) == SET)
	{
		TIM_ClearITPendingBit(TIM2,TIM_IT_Update);
		LED1_ON();
		LED2_OFF();
	}
}

void TIM1_BRK_TIM9_IRQHandler(void)
{
	if(TIM_GetITStatus(TIM9,TIM_IT_Update) == SET)
	{
		TIM_ClearITPendingBit(TIM9,TIM_IT_Update);
		LED1_OFF();
		LED2_ON();
	}
}
