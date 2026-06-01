#include <stdio.h>
#include "driver/gpio.h" //para puertos de salida
#include "freertos/FreeRTOS.h" //sirve para el delay
#include "freertos/task.h"  //para hacer task delay
#include "esp_log.h"

static const char* tag="Main";//segun la web hay q poner esto

#define led1 2


uint8_t led_level=0; //representa encendido o apagado
uint8_t count=0;



esp_err_t  init_led(void);
esp_err_t  blink_led(void);


void app_main(void)
{
   init_led();
    while(1){

        count+=1;



        blink_led();
        vTaskDelay(200/portTICK_PERIOD_MS);
        if(count>30){
            ESP_LOGI(tag,"Value: %u.",count); //primera imprementacion esta libreria

        }if(count<10){
            ESP_LOGI(tag,"Value: %u.",count); //primera imprementacion esta libreria

        }if(count<30&&count>10){
            ESP_LOGI(tag,"Value: %u.",count); //primera imprementacion esta libreria

        }

        //printf("Led %u\n",led_level);
    }

}

esp_err_t  init_led(void){ //funcion inicia el led
    gpio_reset_pin(led1);
    gpio_set_direction(led1,GPIO_MODE_DEF_OUTPUT);
    return ESP_OK;
}
esp_err_t  blink_led(void){ //funcion parpadea led

    led_level=!led_level;
    gpio_set_level(led1,led_level);
    return ESP_OK;
}
