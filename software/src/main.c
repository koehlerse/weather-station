#include "pico/stdlib.h"
#include "pico/cyw43_arch.h"

#include "FreeRTOS.h"
#include "task.h"

void vApplicationStackOverflowHook(TaskHandle_t xTask, char *pcTaskName)
{
    (void) xTask;
    (void) pcTaskName;

    taskDISABLE_INTERRUPTS();

    for (;;)
    {
        tight_loop_contents();
    }
}

void vLedTask(void *pvParameters) {
    (void) pvParameters;

    bool led_state = false;

    while (true) {
        led_state = !led_state;

        cyw43_arch_gpio_put(CYW43_WL_GPIO_LED_PIN, led_state);

        vTaskDelay(pdMS_TO_TICKS(500));
    }
}

int main(void) {
    stdio_init_all();

    if (cyw43_arch_init() != 0) {
        printf("CYW43 initialize failed\n");
        while (true) {
            tight_loop_contents();
        }
    }

    printf("FreeRTOS test started...\n");

    xTaskCreate(vLedTask, "LED Task", 512, NULL, 1, NULL);

    vTaskStartScheduler();

    while (true) {
        tight_loop_contents();
    }
}