#include "stm32f4xx.h"                  // Device header

void PWM_LED_Init(void)
{
	RCC_AHB1PeriphClockCmd(RCC_AHB1Periph_GPIOF,ENABLE);
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_TIM10,ENABLE);
	
	GPIO_InitTypeDef GPIO_InitStruct;
	GPIO_InitStruct.GPIO_Mode = GPIO_Mode_AF;
	GPIO_InitStruct.GPIO_OType = GPIO_OType_PP;
	GPIO_InitStruct.GPIO_PuPd = GPIO_PuPd_UP;
	GPIO_InitStruct.GPIO_Speed = GPIO_Speed_100MHz;
	
	GPIO_InitStruct.GPIO_Pin = GPIO_Pin_6;
	GPIO_Init(GPIOF,&GPIO_InitStruct);
	
	GPIO_PinAFConfig(GPIOF,GPIO_PinSource6,GPIO_AF_TIM10);
	
	TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStruct;	
	TIM_TimeBaseInitStruct.TIM_CounterMode = TIM_CounterMode_Up;
	TIM_TimeBaseInitStruct.TIM_Prescaler = 16800-1;
	TIM_TimeBaseInitStruct.TIM_Period = 100-1; 	//10ms,100HZ
	
	TIM_TimeBaseInit(TIM10,&TIM_TimeBaseInitStruct);
	
	TIM_OCInitTypeDef TIM_OCInitStruct;
	TIM_OCInitStruct.TIM_OCMode = TIM_OCMode_PWM1;
	TIM_OCInitStruct.TIM_OCPolarity = TIM_OCPolarity_High;
	TIM_OCInitStruct.TIM_OutputState = TIM_OutputState_Enable;
	TIM_OCInitStruct.TIM_Pulse = 50;
	TIM_OC1Init(TIM10,&TIM_OCInitStruct);
	
	TIM_OC1PreloadConfig(TIM10,TIM_OCPreload_Enable);
	
	TIM_ARRPreloadConfig(TIM10,ENABLE);
	
	TIM_Cmd(TIM10,ENABLE);
}
