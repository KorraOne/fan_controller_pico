#ifndef BUTTONS_H
#define BUTTONS_H

#include "pico/stdlib.h"
#include <stdbool.h>

typedef struct {
    int pin;
    bool stable_state;
    bool last_stable_state;
    int counter;
    int threshold;
} Button;

void button_init(Button *b, int pin, int threshold);
bool button_update(Button *b);

#endif