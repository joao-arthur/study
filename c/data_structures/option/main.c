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
    fprintf(
        stdout,
        "Option { type = %s, value = %d }\n",
        format_option_type(option->type),
        option->value
    );
}

struct Option none() {
    return (struct Option) { .type = NONE, .value = 0 };
}

struct Option some(uint8_t value) {
    return (struct Option) { .type = SOME, .value = value };
}

bool is_some(struct Option* option) {
    return option->type == SOME;
}

bool is_none(struct Option* option) {
    return option->type == NONE;
}

int main(void) {
    struct Option with_none = none();
    struct Option with_some = some(42);

    print_option(&with_none);
    print_option(&with_some);

    assert(is_some(&with_some));
    assert(!is_none(&with_some));

    assert(!is_some(&with_none));
    assert(is_none(&with_none));
    
    return EXIT_SUCCESS;
}
