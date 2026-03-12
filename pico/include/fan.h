#ifndef FAN_H
#define FAN_H

#include "stepper.h"

typedef struct {
    Stepper motor;
    bool on;
    int speed;
    int rev_times[3];
} Fan;

void fan_init(Fan *f, int p0, int p1, int p2, int p3);
void fan_update(Fan *f);

#endif