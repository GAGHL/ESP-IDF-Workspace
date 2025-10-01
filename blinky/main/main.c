#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define Blink_GPIO GPIO_NUM_2
#define Blink_time 500

void app_main(void) {
    gpio_reset_pin(Blink_GPIO);
    gpio_set_direction(Blink_GPIO, GPIO_MODE_OUTPUT);

    while (1) {
        gpio_set_level(Blink_GPIO, 1);
        vTaskDelay(Blink_time / portTICK_PERIOD_MS);
        
        gpio_set_level(Blink_GPIO, 0);
        vTaskDelay(Blink_time / portTICK_PERIOD_MS);
    }
}
