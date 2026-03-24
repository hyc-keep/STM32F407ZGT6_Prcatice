#include "stm32f4xx.h"                  // Device header
#include "LED.h"
#include "EXTI.h"

int main(void)
{
	LED_Init();
	EXTI_KEY_Init();
	
	while(1)
	{
		
	}
}

void EXTI0_IRQHandler(void)
{
	if(EXTI_GetFlagStatus(EXTI_Line0) == SET)
	{
		LED1_ON();
		LED2_OFF();
		EXTI_ClearFlag(EXTI_Line0);
	}
}

void EXTI15_10_IRQHandler(void)
{
	if(EXTI_GetFlagStatus(EXTI_Line13) == SET)
	{
		LED1_OFF();
		LED2_ON();
		EXTI_ClearFlag(EXTI_Line13);
	}
}
