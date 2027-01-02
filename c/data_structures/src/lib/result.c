#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "lib/result.h"

struct Result ok(uint8_t value) {
    return (struct Result) { .type = OK, .value = value };
}

struct Result err(const char* error) {
    return (struct Result) { .type = ERR, .error = error };
}

bool is_ok(struct Result* result) {
    return result->type == OK;
}

bool is_err(struct Result* result) {
    return result->type == ERR;
}

uint8_t* get_ok_value(struct Result* result) {
    if (is_ok(result)) {
        return &result->value;
    }
    return NULL;
}

const char* get_err_error(struct Result* result) {
    if (is_err(result)) {
        return result->error;
    }
    return NULL;
}
