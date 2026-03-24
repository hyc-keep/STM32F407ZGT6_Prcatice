#include "stm32f4xx.h"                  // Device header
#include "LED.h"
#include "KEY.h"

volatile uint32_t TimingDelay;
extern uint16_t State;

void Delay_ms(volatile uint32_t nTime)
{
	TimingDelay = nTime;
	while(TimingDelay != 0);
}

int main(void)
{
	LED_Init();
	KEY_Init();
	SysTick_Config(SystemCoreClock/1000);
	
	while(1)
	{
		KEY_ReadState();
		
		if(State == 1)
		{
			Delay_ms(10);
			while(KEY_ReadState() != 0); 	//按键需要延时然后判断按键松手不然一直检测到按键按下，
											//会一直进行工作，我们需要的是按下一次松手才工作
			LED1_ON();
			LED2_OFF();
		}
		if(State == 2)
		{
			Delay_ms(10);
			while(KEY_ReadState() != 0); 
			
			LED1_OFF();
			LED2_ON();
		}
	}
}
