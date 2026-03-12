#ifndef PICO_STDLIB_H
#define PICO_STDLIB_H

#include <stdint.h>
#include <stdbool.h>

typedef uint32_t absolute_time_t;

#define GPIO_IN  0
#define GPIO_OUT 1

static inline void stdio_init_all() {}
static inline void gpio_init(int pin) {}
static inline void gpio_set_dir(int pin, bool out) {}
static inline void gpio_put(int pin, bool value) {}
static inline bool gpio_get(int pin) { return true; }

static inline void gpio_pull_up(int pin) {}

static inline absolute_time_t get_absolute_time() { return 0; }
static inline absolute_time_t make_timeout_time_ms(int ms) { return 0; }
static inline int64_t absolute_time_diff_us(absolute_time_t a, absolute_time_t b) { return -1; }

static inline void sleep_ms(int ms) {}

#endif
