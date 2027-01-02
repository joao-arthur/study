/**
 * A possible implementation of Rust `Option<u8>` data structure.
 * An implementation of `Option<T>` would require macros.
 */
#ifndef APP_OPTION_H
#define APP_OPTION_H

#include <stdbool.h>

enum OptionType: uint8_t {
    NONE,
    SOME
};

struct Option {
    enum OptionType type;
    uint8_t value;
};

struct Option some(uint8_t value);
struct Option none();
bool is_some(struct Option* option);
bool is_none(struct Option* option);
uint8_t* get_some_value(struct Option* option);

#endif
