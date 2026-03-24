#include "stm32f4xx.h"                  // Device header

void LED_Init(void)
{
	RCC_AHB1PeriphClockCmd(RCC_AHB1Periph_GPIOC,ENABLE);
	RCC_AHB1PeriphClockCmd(RCC_AHB1Periph_GPIOF,ENABLE);
	
	GPIO_InitTypeDef GPIO_InitStruct;
	GPIO_InitStruct.GPIO_Mode = GPIO_Mode_OUT;
	GPIO_InitStruct.GPIO_OType = GPIO_OType_PP;
	GPIO_InitStruct.GPIO_PuPd = GPIO_PuPd_UP;
	GPIO_InitStruct.GPIO_Speed = GPIO_Speed_100MHz;
	
	GPIO_InitStruct.GPIO_Pin = GPIO_Pin_3;
	GPIO_Init(GPIOC,&GPIO_InitStruct);
	
	GPIO_InitStruct.GPIO_Pin = GPIO_Pin_8;
	GPIO_Init(GPIOF,&GPIO_InitStruct);
	
	GPIO_SetBits(GPIOC,GPIO_Pin_3);
	GPIO_SetBits(GPIOF,GPIO_Pin_8);
}

void LED1_ON(void)
{	
	GPIO_ResetBits(GPIOC,GPIO_Pin_3);
}

void LED1_OFF(void)
{	
	GPIO_SetBits(GPIOC,GPIO_Pin_3);
}

void LED2_ON(void)
{	
	GPIO_ResetBits(GPIOF,GPIO_Pin_8);
}

void LED2_OFF(void)
{	
	GPIO_SetBits(GPIOF,GPIO_Pin_8);
}
