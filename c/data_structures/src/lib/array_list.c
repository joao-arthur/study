#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "lib/array_list.h"

size_t DEFAULT_CAPACITY = 2;

struct ArrayList array_list_new(void) {
    fprintf(stdout, "malloc %ld bytes\n", DEFAULT_CAPACITY);
    uint8_t* data = malloc(sizeof(uint8_t) * DEFAULT_CAPACITY);
    if (data == NULL) {
        fprintf(stdout, "Unable to malloc %ld bytes!\n", DEFAULT_CAPACITY);
        exit(EXIT_FAILURE);
    }
    struct ArrayList list = {
        .length = 0,
        .capacity = DEFAULT_CAPACITY,
        .data = data
    };
    return list;
}

void array_list_grow(struct ArrayList* list) {
    if (list->length < list->capacity) {
        return;
    }
    fprintf(stdout, "realloc %ld -> %ld bytes\n", list->capacity, list->capacity * 2);
    list->capacity *= 2;
    uint8_t* data = realloc(list->data, list->capacity);
    if (data == NULL) {
        fprintf(stdout, "Unable to realloc %ld bytes!\n", list->capacity);
        exit(EXIT_FAILURE);
    }
    list->data = data;
}

void array_list_shrink(struct ArrayList* list) {
    if (list->length >= list->capacity / 4) {
        return;
    }
    fprintf(stdout, "realloc %ld -> %ld bytes\n", list->capacity, list->capacity / 2);
    list->capacity /= 2;
    uint8_t* data = realloc(list->data, list->capacity);
    if (data == NULL) {
        fprintf(stdout, "Unable to realloc %ld bytes!\n", list->capacity);
        exit(EXIT_FAILURE);
    }
    list->data = data;
}

void array_list_free(struct ArrayList* list) {
    free(list->data);
    list->data = NULL;
    list->length = 0;
    list->capacity = 0;
}

void array_list_push(struct ArrayList* list, uint8_t value) {
    array_list_grow(list);
    list->data[list->length] = value;
    list->length += 1;
}

void array_list_remove_index(struct ArrayList* list, size_t index) {
    if (index > list->length - 1) {
        return;
    }
    for (size_t i = index; i < list->length - 1; i++) {
        list->data[i] = list->data[i+1];
    }
    list->length -= 1;
    array_list_shrink(list);
}

void array_list_pop(struct ArrayList* list) {
    if (list->length == 0) {
        return;
    }
    list->length -= 1;
    array_list_shrink(list);
}
