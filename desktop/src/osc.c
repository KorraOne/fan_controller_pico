#include "osc.h"

void osc_init(Osc *o, int p0, int p1, int p2, int p3) {
    stepper_init(&o->motor, p0, p1, p2, p3);
    o->active = false;
    o->angle_limit = 100;
    o->counter = 0;
}

void osc_update(Osc *o) {
    if (!o->active) return;

    stepper_step(&o->motor, 30);

    o->counter++;
    if (o->counter >= o->angle_limit) {
        o->motor.direction = -o->motor.direction;
        o->counter = 0;
    }
}