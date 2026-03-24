#include "stm32f4xx.h"                  // Device header
#include "PWM.h"
#include "KEY.h"
#include "LED.h"

volatile uint32_t TimingDelay;
extern uint16_t State;
uint16_t i=5;

void Delay_ms(volatile uint32_t nTime)
{
	TimingDelay = nTime;
	while(TimingDelay != 0);
}

int main(void)
{
	LED_Init();
	PWM_Servo_Init();
	KEY_Init();
	SysTick_Config(SystemCoreClock/1000);
	
	while(1)
	{
		KEY_GetState();
		
		if(State == 1)
		{
			Delay_ms(10);
			while(KEY_GetState() != 0);
			LED1_ON();
			LED2_OFF();
			if(i<25)
			{
				i+=5;
				TIM_SetCompare1(TIM13,i);
			}
		}
		if(State == 2)
		{
			Delay_ms(10);
			while(KEY_GetState() != 0);
			LED2_ON();
			LED1_OFF();
			if(i>5)
			{
				i-=5;
				TIM_SetCompare1(TIM13,i);
			}
		}
	}
}
