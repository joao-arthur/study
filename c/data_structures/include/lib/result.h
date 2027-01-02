/**
 * A possible implementation of Rust `Result<u8, char*>` data structure.
 * An implementation of `Result<T, E>` would require macros.
 */
#ifndef APP_RESULT_H
#define APP_RESULT_H

#include <stdbool.h>

enum ResultType: uint8_t {
    OK,
    ERR
};

struct Result {
    enum ResultType type;
    union {
        uint8_t value;
        const char* error;
    };
};

struct Result ok(uint8_t value);
struct Result err(const char* error);
bool is_ok(struct Result* result);
bool is_err(struct Result* result);
uint8_t* get_ok_value(struct Result* result);
const char* get_err_error(struct Result* result);

#endif
