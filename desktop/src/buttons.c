#include <stdbool.h>
#include "buttons.h"

void button_init(Button *b, int pin, int threshold) {
    b->pin = pin;
    b->stable_state = true;
    b->last_stable_state = true;
    b->counter = 0;
    b->threshold = threshold;

    gpio_init(pin);
    gpio_set_dir(pin, GPIO_IN);
    gpio_pull_up(pin);
}

bool button_update(Button *b) {
    bool raw = gpio_get(b->pin);

    if (raw == b->stable_state) {
        b->counter = 0;
    } else {
        b->counter++;
        if (b->counter >= b->threshold) {
            b->stable_state = raw;
            b->counter = 0;
        }
    }

    bool pressed = (b->last_stable_state && !b->stable_state);
    b->last_stable_state = b->stable_state;

    return pressed;
}