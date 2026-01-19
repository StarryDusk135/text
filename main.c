// @file : main.c

#include "stm32f10x.h"
#include "led.h"
#include "beep.h"
#include "system.h"
#include "systick.h"

int main(void){
	
	LED_Init(); // led灯的初始化
	BEEP_Init(); // BEEP的初始化
	Systick_init(); // 滴答定时器的初始化 

	
	
	while(1){
		LED0 = !LED0;	// 1 - 0 - 1
		LED1 = !LED1;
		//BEEP = !BEEP; 
		delay_ms(1000);
	}
}


