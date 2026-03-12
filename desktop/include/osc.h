#ifndef OSC_H
#define OSC_H

#include "stepper.h"
#include <stdbool.h>

typedef struct {
    Stepper motor;
    bool active;
    int angle_limit;
    int counter;
} Osc;

void osc_init(Osc *o, int p0, int p1, int p2, int p3);
void osc_update(Osc *o);

#endif