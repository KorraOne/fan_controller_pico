#include "stepper.h"

const int STEP_SEQ[4][4] = {
    {1,0,1,0},
    {0,1,1,0},
    {0,1,0,1},
    {1,0,0,1}
};

void stepper_init(Stepper *s, int p0, int p1, int p2, int p3) {
    s->pins[0] = p0;
    s->pins[1] = p1;
    s->pins[2] = p2;
    s->pins[3] = p3;

    for (int i = 0; i < 4; i++) {
        gpio_init(s->pins[i]);
        gpio_set_dir(s->pins[i], GPIO_OUT);
    }

    s->step_index = 0;
    s->direction = 1;
    s->next_step = 0;
}

void stepper_step(Stepper *s, int delay_ms) {
    if (absolute_time_diff_us(get_absolute_time(), s->next_step) > 0)
        return;

    for (int i = 0; i < 4; i++)
        gpio_put(s->pins[i], STEP_SEQ[s->step_index][i]);

    s->step_index = (s->step_index + s->direction + 4) % 4;
    s->next_step = make_timeout_time_ms(delay_ms);
}