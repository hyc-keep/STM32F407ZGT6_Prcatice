#include "stm32f4xx.h"                  // Device header
#include "USART.h"

int main(void)
{
	USART1_Init();
	
	while(1)
	{
	
	}
}

void USART1_IRQHandler(void)
{
	volatile uint32_t ReceiveData = 0;
	if(USART_GetFlagStatus(USART1,USART_FLAG_RXNE) == SET)
	{
		USART_ClearFlag(USART1,USART_FLAG_RXNE);
		ReceiveData = USART_ReceiveData(USART1);
		USART_SendData(USART1,ReceiveData);
		while(USART_GetFlagStatus(USART1,USART_FLAG_TXE) == RESET);	//没发完数据的话要等待发完
	}
}
