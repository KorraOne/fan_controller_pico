#ifndef STEPPER_H
#define STEPPER_H

#include "pico/stdlib.h"

typedef struct {
    int pins[4];
    int step_index;
    int direction;
    absolute_time_t next_step;
} Stepper;

extern const int STEP_SEQ[4][4];

void stepper_init(Stepper *s, int p0, int p1, int p2, int p3);
void stepper_step(Stepper *s, int delay_ms);

#endif