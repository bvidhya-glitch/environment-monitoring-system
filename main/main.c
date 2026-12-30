#include <stdio.h>
#include "driver/gpio.h"
#include <dht.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#define GPIO_DHT 4

float humidity;
float temp;

void app_main(void){
    printf("Receiving from DHT11");
    vTaskDelay(pdMS_TO_TICKS(1000));
    while(1){
        esp_err_t err = ESP_FAIL;
        for(int i=1;i<=5;i++){
            err = dht_read_float_data(DHT_TYPE_DHT11, GPIO_DHT,&humidity, &temp);
            if(err == ESP_OK){
                break;
            }
            vTaskDelay(pdMS_TO_TICKS(3000));
        }
        if(err == ESP_OK){
            printf("Temperature is: %.02f C \nHumidity is: %.02f %%\n", temp, humidity);
        }
        else{
            printf("Sensor reading failure !!");
        }
        vTaskDelay(pdMS_TO_TICKS(3000));
    }

}



