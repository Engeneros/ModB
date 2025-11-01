#include <stm32f10x.h>   
//#include <UART1.h>
//#include <time.h>
#include <PrgDelay.h>
//#include <GPIO.h>
//#include <stdio.h>
//#include <string.h>
//#define _USE_MATH_DEFINES
//#include <math.h>

//C:\Users\Olga\AppData\Local\Arm\Packs\Keil\STM32F1xx_DFP\2.4.0\Device\Include\stm32f10x.h






int main (void)
{
	RCC->APB2ENR |= 0x1D;// GPIO A & B & C  & AFIO  clock enable
//	RCC->APB2ENR |= 1 << 14; //UART1 clock enable
//	RCC->APB2ENR |= 1 << 11; //TIM1 clock enable
//	RCC->APB1ENR |= 1 | 4; //TIM2 & TIM4  clock enable
//	UART1_ini();
//	Timer2ini();
//	Timer1ini();
//	Timer4ini();
	//Отключаем JTAG, SWD подключён 
//	AFIO->MAPR &= (unsigned int) ~(0x00000007 << 24);//
//	AFIO->MAPR |= (unsigned int) (0x00000002 << 24);
//	
//		
//	SetPortToInput(GPIOB, 7); // 7 is compared with timer 4 channel 2
//	SetPortToOutput(GPIOA, 6);
//	SetPortToOutput(GPIOC, 13);
//	
	
	
	// pb01 pb03 
	
	//NVIC_EnableIRQ (TIM2_IRQn);
//	NVIC_EnableIRQ (TIM4_IRQn);
//	NVIC_EnableIRQ(USART1_IRQn);

	//NVIC_SetPriority (TIM2_IRQn, 4);
//	NVIC_SetPriority (TIM4_IRQn, 3);
	
	
	//EXTI->IMR |= 2;
//	EXTI->IMR |= 8; // is not masked
//	__enable_irq ();


	
//D:\D\Proj\Tuto\DT\PWM delta time9\RTE\Device\STM32F103C8\startup_stm32f10x_md.s	
//C:\Users\chernovskiy\AppData\Local\Arm\Packs\Keil\STM32F1xx_DFP\2.4.0\Device\Include\system_stm32f10x.h
//C:\Users\chernovskiy\AppData\Local\Arm\Packs\Keil\STM32F1xx_DFP\2.4.0\Device\Include\stm32f10x.h
//D:\D\Proj\Tuto\DT\PWM delta time9\RTE\Device\STM32F103C8\system_stm32f10x.c
//	char buff[32];
//	DMAini();

	while(1)
	{
		//GPIOA->ODR ^= 1;
		DelayMs(500);
		GPIOC->BSRR = 1<<13;
		DelayMs(500);
		GPIOC->BRR = 1 << 13;
	//	UART1_SendByte('x');
	}

}




