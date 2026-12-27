/**
 * VTable: Each implementation of the same interface gets a Dynamic Dispatch
 * struct, called VTable. The "base" struct has a reference to a VTable.
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

struct Logger;

struct LoggerVTable {
    int (*print_u8)(struct Logger *, uint8_t);
    int (*print_u16)(struct Logger *, uint16_t);
    int (*print_u32)(struct Logger *, uint32_t);
    int (*print_u64)(struct Logger *, uint64_t);
};

struct Logger {
    struct LoggerVTable *vtable;
};

int print_u8_pt(struct Logger *logger, uint8_t num) {
    return fprintf(stdout, "Número inteiro sem sinal de 8 bits: %u\n", num);
}

int print_u16_pt(struct Logger *logger, uint16_t num) {
    return fprintf(stdout, "Número inteiro sem sinal de 16 bits: %u\n", num);
}

int print_u32_pt(struct Logger *logger, uint32_t num) {
    return fprintf(stdout, "Número inteiro sem sinal de 32 bits: %u\n", num);
}

int print_u64_pt(struct Logger *logger, uint64_t num) {
    return fprintf(stdout, "Número inteiro sem sinal de 64 bits: %lu\n", num);
}

int print_u8_en(struct Logger *logger, uint8_t num) {
    return fprintf(stdout, "Unsigned integer number of 8 bits: %u\n", num);
}

int print_u16_en(struct Logger *logger, uint16_t num) {
    return fprintf(stdout, "Unsigned integer number of 16 bits: %u\n", num);
}

int print_u32_en(struct Logger *logger, uint32_t num) {
    return fprintf(stdout, "Unsigned integer number of 32 bits: %u\n", num);
}

int print_u64_en(struct Logger *logger, uint64_t num) {
    return fprintf(stdout, "Unsigned integer number of 64 bits: %lu\n", num);
}

struct LoggerVTable logger_pt_vtable = {
    .print_u8 = print_u8_pt,
    .print_u16 = print_u16_pt,
    .print_u32 = print_u32_pt,
    .print_u64 = print_u64_pt,
};

struct LoggerVTable logger_en_vtable = {
    .print_u8 = print_u8_en,
    .print_u16 = print_u16_en,
    .print_u32 = print_u32_en,
    .print_u64 = print_u64_en,
};

void print_special_numbers(struct Logger *logger) {
    logger->vtable->print_u8(logger, 42);
    logger->vtable->print_u16(logger, 314);
    logger->vtable->print_u32(logger, 6174);
    logger->vtable->print_u64(logger, 142857);
}

int main(void) {
    struct Logger logger_pt = {
        .vtable = &logger_pt_vtable,
    };
    struct Logger logger_en = {
        .vtable = &logger_en_vtable,
    };
    print_special_numbers(&logger_pt);
    print_special_numbers(&logger_en);
    return EXIT_SUCCESS;
}
