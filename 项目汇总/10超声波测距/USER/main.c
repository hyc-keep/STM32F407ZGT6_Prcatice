#include "stm32f4xx.h"                  // Device header
#include "SR04.h"
#include "stdio.h"
#include "USART.h"

#define TRIG_SET GPIO_SetBits(GPIOB,GPIO_Pin_6) 
#define TRIG_RESET GPIO_ResetBits(GPIOB,GPIO_Pin_6)
#define ECHO_Read GPIO_ReadInputDataBit(GPIOE,GPIO_Pin_6)

int fputc(int ch, FILE *f) 
{
	USART_SendData(USART1,ch);
	while(USART_GetFlagStatus(USART1,USART_FLAG_TXE) == RESET);
	
	return ch;
}

void Delay_ms(uint16_t n)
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

void Delay_us(uint16_t n)
{
	SysTick->CTRL = 0;
	SysTick->LOAD = SystemCoreClock/1000/1000*n;
	SysTick->CTRL = 5;
	SysTick->VAL = 0;
	while((SysTick->CTRL & (1<<16)) == 0);
	SysTick->CTRL = 0;
}

int SR04_GetDiatance(void)
{	
	uint16_t Count = 0;
	
	//1.给TRIG一个10us以上的高电平开启超声波工作
	TRIG_SET;
	Delay_us(15);
	TRIG_RESET;
	
	//2.等待超声波返回，ECHO收到高电平信号
	while(ECHO_Read == RESET );		//没收到高电平信号就一直卡着等待

	//3.收到高电平信号，读取时间
	while(ECHO_Read == SET)
	{
		Delay_us(9);
		Count++;
	}
	return Count/2*3; 	//时间除2是超声波去的时间，乘3是每9us对应3mm，即多少次9us就是多少倍的3mm
}

int main(void)
{
	uint16_t Distance = 0;
	
	USART1_Init();
	SR04_Init();

	while(1)
	{
		Distance = SR04_GetDiatance();
		printf("distance is %d mm \r\n",Distance);
		Delay_ms(500);	
	}
}

void USART1_IRQHandler(void)
{
	
}
