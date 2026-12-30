#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"

static const char *TAG = "step_tracker";

void app_main(void)
{
    // Simulated steps for development until the accelerometer is connected.
    unsigned int steps = 0;

    while (1) {
        steps++;
        ESP_LOGI(TAG, "Step count: %u", steps);
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}
