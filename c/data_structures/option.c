/**
 * Option: A possible implementation of Rust `Option<u8>` data structure.
 * An implementation of `Option<T>` would require macros.
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

enum OptionType: uint8_t {
    NONE,
    SOME
};

struct Option {
    enum OptionType type;
    uint8_t value;
};

bool is_some(struct Option* option) {
    return option->type == SOME;
}

bool is_none(struct Option* option) {
    return option->type == NONE;
}

struct Option some(uint8_t value) {
    return (struct Option) { .type = SOME, .value = value };
}

struct Option none() {
    return (struct Option) { .type = NONE, .value = 0 };
}

uint8_t* get_some_value(struct Option* option) {
    if (is_some(option)) {
        return &option->value;
    }
    return NULL;
}

const char* format_option_type(enum OptionType type) {
    switch (type) {
        case NONE:
            return "NONE";
        case SOME:
            return "SOME";
    }
    return "";
}

void print_option(struct Option* option) {
    uint8_t* value = get_some_value(option);
    const char* type = format_option_type(option->type);
    if (value != NULL) {
        fprintf(stdout, "Option { type = %s, value = %d }\n", type, *value);
    } else {
        fprintf(stdout, "Option { type = %s, value = (null) }\n", type);
    }
}

int main(void) {
    struct Option with_none = none();
    struct Option with_some = some(42);
    struct Option with_some_0 = some(0);

    print_option(&with_some);
    print_option(&with_some_0);

    print_option(&with_none);

    assert(is_some(&with_some));
    assert(!is_none(&with_some));
    assert(is_some(&with_some_0));
    assert(!is_none(&with_some_0));
    
    assert(!is_some(&with_none));
    assert(is_none(&with_none));

    return EXIT_SUCCESS;
}
