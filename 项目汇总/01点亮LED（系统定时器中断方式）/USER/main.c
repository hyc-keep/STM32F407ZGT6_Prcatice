#include "stm32f4xx.h"                  // Device header
#include "LED.h"

volatile uint32_t TimingDelay;

void Delay_ms(volatile uint32_t nTime)
{
	TimingDelay = nTime ;
	while(TimingDelay != 0);
}
	
int main(void)
{
	LED_Init();
	SysTick_Config(SystemCoreClock/1000);
	
	while(1)
	{
		LED1_ON();
		Delay_ms(500);
		LED1_OFF();
		Delay_ms(500);
		
		LED2_ON();
		Delay_ms(500);
		LED2_OFF();
		Delay_ms(500);
	}
}
