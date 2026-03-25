#include <stdio.h>
#include "led.h"

void led_init(void)
{
    #if(CONFIG_LED_ACTIVE)
    {
        gpio_reset_pin(LED_PIN);
        gpio_set_direction(LED_PIN, GPIO_MODE_OUTPUT);
    }
    #endif
}

