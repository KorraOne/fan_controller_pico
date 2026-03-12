#include "fan.h"

void fan_init(Fan *f, int p0, int p1, int p2, int p3) {
    stepper_init(&f->motor, p0, p1, p2, p3);
    f->on = false;
    f->speed = 0;
    f->rev_times[0] = 24;
    f->rev_times[1] = 8;
    f->rev_times[2] = 2;
}

void fan_update(Fan *f) {
    if (!f->on) return;

    int step_delay = f->rev_times[f->speed] / 4;
    stepper_step(&f->motor, step_delay);
}