

#include<stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "led.h"
void app_main(void)
{	unsigned char ledFlag = 0;
	led_init();
    	while(1)	
        {		
            LED(ledFlag);		
            ledFlag = !ledFlag;		
            vTaskDelay(CONFIG_BLINK_PERIOD / portTICK_PERIOD_MS);	
        }
}
