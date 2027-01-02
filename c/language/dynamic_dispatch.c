/**
 * Dynamic Dispatch: It consists of assigning a function to a data structure.
 * Therefore, the same interface allows multiple implementations.
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

struct Logger {
    int (*print_u8)(uint8_t);
    int (*print_u16)(uint16_t);
    int (*print_u32)(uint32_t);
    int (*print_u64)(uint64_t);
};

int print_u8_pt(uint8_t num) {
    return fprintf(stdout, "Número inteiro sem sinal de 8 bits: %u\n", num);
}

int print_u16_pt(uint16_t num) {
    return fprintf(stdout, "Número inteiro sem sinal de 16 bits: %u\n", num);
}

int print_u32_pt(uint32_t num) {
    return fprintf(stdout, "Número inteiro sem sinal de 32 bits: %u\n", num);
}

int print_u64_pt(uint64_t num) {
    return fprintf(stdout, "Número inteiro sem sinal de 64 bits: %lu\n", num);
}

int print_u8_en(uint8_t num) {
    return fprintf(stdout, "Unsigned integer number of 8 bits: %u\n", num);
}

int print_u16_en(uint16_t num) {
    return fprintf(stdout, "Unsigned integer number of 16 bits: %u\n", num);
}

int print_u32_en(uint32_t num) {
    return fprintf(stdout, "Unsigned integer number of 32 bits: %u\n", num);
}

int print_u64_en(uint64_t num) {
    return fprintf(stdout, "Unsigned integer number of 64 bits: %lu\n", num);
}

void print_special_numbers(struct Logger *logger) {
    logger->print_u8(42);
    logger->print_u16(314);
    logger->print_u32(6174);
    logger->print_u64(142857);
}

int main(void) {
    struct Logger logger_pt = {
        .print_u8 = print_u8_pt,
        .print_u16 = print_u16_pt,
        .print_u32 = print_u32_pt,
        .print_u64 = print_u64_pt,
    };
    struct Logger logger_en = {
        .print_u8 = print_u8_en,
        .print_u16 = print_u16_en,
        .print_u32 = print_u32_en,
        .print_u64 = print_u64_en,
    };
    print_special_numbers(&logger_pt);
    print_special_numbers(&logger_en);
    return EXIT_SUCCESS;
}
