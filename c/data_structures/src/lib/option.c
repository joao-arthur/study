#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "lib/option.h"

struct Option some(uint8_t value) {
    return (struct Option) { .type = SOME, .value = value };
}

struct Option none() {
    return (struct Option) { .type = NONE, .value = 0 };
}

bool is_some(struct Option* option) {
    return option->type == SOME;
}

bool is_none(struct Option* option) {
    return option->type == NONE;
}

uint8_t* get_some_value(struct Option* option) {
    if (is_some(option)) {
        return &option->value;
    }
    return NULL;
}
