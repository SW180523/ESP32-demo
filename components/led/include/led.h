#ifndef __LED_H
#define __LED_H
#include "driver/gpio.h"
#include "sdkconfig.h"
// 宏定义 "CONFIG_LED_IO_NUM" 在项目配置头文件sdkconfig.h
#define LED_PIN  CONFIG_LED_IO_NUM
#define LED(x) do{ x ?  \
    gpio_set_level(LED_PIN, 1) :\
     gpio_set_level(LED_PIN, 0);\
     }while(0)
void led_init(void);
#endif