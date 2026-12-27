/**
 * Result: A possible implementation of Rust `Result<u8, char*>` data structure.
 * An implementation of `Result<T, E>` would require macros.
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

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

bool is_ok(struct Result* result) {
    return result->type == OK;
}

bool is_err(struct Result* result) {
    return result->type == ERR;
}

struct Result ok(uint8_t value) {
    return (struct Result) { .type = OK, .value = value };
}

struct Result err(const char* error) {
    return (struct Result) { .type = ERR, .error = error };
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

const char* format_result_type(enum ResultType type) {
    switch (type) {
        case OK:
            return "OK";
        case ERR:
            return "ERR";
    }
    return "";
}

void print_result(struct Result* result) {
    const char* type = format_result_type(result->type);
    switch (result->type) {
        case OK:
            uint8_t* ok_value = get_ok_value(result);
            if (ok_value != NULL) {
                fprintf(stdout, "Result { type = %s, value = %d }\n", type, *ok_value);
            } else {
                fprintf(stdout, "Result { type = %s, value = (null) }\n", type);
            }
            break;
        case ERR:
            const char* err_error = get_err_error(result);
            if (err_error != NULL) {
                fprintf(stdout, "Result { type = %s, err = \"%s\" }\n", type, err_error);
            } else {
                fprintf(stdout, "Result { type = %s, err = (null) }\n", type);
            }
    }
}

int main(void) {
    struct Result with_ok = ok((uint8_t) 1917);
    struct Result with_ok_0 = ok((uint8_t) 0);
    struct Result with_err = err("Unable to load");
    struct Result with_err_null = err(NULL);

    print_result(&with_ok);
    print_result(&with_ok_0);

    print_result(&with_err);
    print_result(&with_err_null);

    assert(is_ok(&with_ok));
    assert(!is_err(&with_ok));

    assert(is_ok(&with_ok_0));
    assert(!is_err(&with_ok_0));

    assert(!is_ok(&with_err));
    assert(is_err(&with_err));
    assert(!is_ok(&with_err_null));
    assert(is_err(&with_err_null));

    return EXIT_SUCCESS;
}
