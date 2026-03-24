#include "stm32f4xx.h"                  // Device header
#include "LED.h"

void Delay_ms(uint32_t n)
{
	while(n--)
	{
		SysTick->CTRL = 0;
		SysTick->LOAD = SystemCoreClock/1000;
		SysTick->CTRL = 5;
		SysTick->VAL = 0;
		while((SysTick->CTRL & (1<<16)) == 0);
	}
	SysTick->CTRL = 0;
}

void Delay_us(uint32_t n)
{
	SysTick->CTRL = 0;
	SysTick->LOAD = SystemCoreClock/1000/1000*n;
	SysTick->CTRL = 5;
	SysTick->VAL = 0;
	while((SysTick->CTRL &(1<<16)) == 0);
	SysTick->CTRL = 0;
}

int main(void)
{
	LED_Init();
	
	while(1)
	{
		LED1_ON();
		Delay_ms(500);
		LED1_OFF();
		Delay_ms(500);
		
		LED2_ON();
		Delay_us(5000);
		LED2_OFF();
		Delay_us(5000);
	}
}
