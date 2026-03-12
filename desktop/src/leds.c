#include "leds.h"
#include "pico/stdlib.h"

#define LED_POWER 0
#define LED_OSC   1
#define LED_LOW   7
#define LED_MED   6
#define LED_HIGH  5

void leds_init(void) {
    gpio_init(LED_POWER); gpio_set_dir(LED_POWER, GPIO_OUT);
    gpio_init(LED_OSC);   gpio_set_dir(LED_OSC, GPIO_OUT);
    gpio_init(LED_LOW);   gpio_set_dir(LED_LOW, GPIO_OUT);
    gpio_init(LED_MED);   gpio_set_dir(LED_MED, GPIO_OUT);
    gpio_init(LED_HIGH);  gpio_set_dir(LED_HIGH, GPIO_OUT);
}

void leds_update(bool power, bool osc, int speed) {
    gpio_put(LED_POWER, power);
    gpio_put(LED_OSC, osc);
    gpio_put(LED_LOW,  speed >= 0 && power);
    gpio_put(LED_MED,  speed >= 1 && power);
    gpio_put(LED_HIGH, speed >= 2 && power);
}