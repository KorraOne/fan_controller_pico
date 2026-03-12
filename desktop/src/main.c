#include "pico/stdlib.h"
#include "buttons.h"
#include "fan.h"
#include "osc.h"
#include "leds.h"

int main() {
    stdio_init_all();

    Button btn_power, btn_osc, btn_speed;
    button_init(&btn_power, 15, 5);
    button_init(&btn_osc,   14, 5);
    button_init(&btn_speed, 13, 5);

    Fan fan;
    fan_init(&fan, 21, 20, 19, 18);

    Osc osc;
    osc_init(&osc, 28, 27, 26, 22);

    leds_init();

    while (1) {

        if (button_update(&btn_power)) {
            fan.on = !fan.on;
            if (!fan.on) osc.active = false;
        }

        if (fan.on && button_update(&btn_osc))
            osc.active = !osc.active;

        if (fan.on && button_update(&btn_speed))
            fan.speed = (fan.speed + 1) % 3;

        fan_update(&fan);
        osc_update(&osc);
        leds_update(fan.on, osc.active, fan.speed);

        sleep_ms(1);
    }
}