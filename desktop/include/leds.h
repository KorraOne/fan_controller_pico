#ifndef LEDS_H
#define LEDS_H

#include <stdbool.h>

void leds_init(void);
void leds_update(bool power, bool osc, int speed);

#endif
