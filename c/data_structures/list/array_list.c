#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

struct ArrayList {
    uint8_t* data;
    size_t length;
    size_t capacity;
};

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

void array_list_print(struct ArrayList* list) {
    fprintf(stdout, "ArrayList { ");
    for (size_t i = 0; i < list->length; i++) {
        fprintf(stdout, "%d, ", list->data[i]);
    }
    fprintf(stdout, "}\n");
}

void array_list_append(struct ArrayList* list, uint8_t value) {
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

int main(void) {
    struct ArrayList list = array_list_new();
    for (uint8_t i = 0; i <= 16; i++) {
        array_list_append(&list, i);
    }
    assert(list.length == 17);
    assert(list.data[0] == 0);
    assert(list.data[1] == 1);
    assert(list.data[2] == 2);
    assert(list.data[3] == 3);
    assert(list.data[4] == 4);
    assert(list.data[5] == 5);
    assert(list.data[6] == 6);
    assert(list.data[7] == 7);
    assert(list.data[8] == 8);
    assert(list.data[9] == 9);
    assert(list.data[10] == 10);
    assert(list.data[11] == 11);
    assert(list.data[12] == 12);
    assert(list.data[13] == 13);
    assert(list.data[14] == 14);
    assert(list.data[15] == 15);
    assert(list.data[16] == 16);

    array_list_remove_index(&list, 1);
    array_list_remove_index(&list, 2);
    array_list_remove_index(&list, 3);
    array_list_remove_index(&list, 4);
    array_list_remove_index(&list, 5);
    array_list_remove_index(&list, 6);
    array_list_remove_index(&list, 7);
    array_list_remove_index(&list, 8);
    array_list_remove_index(&list, 9);

    array_list_remove_index(&list, 1);
    array_list_remove_index(&list, 2);
    array_list_remove_index(&list, 3);
    array_list_remove_index(&list, 4);
    array_list_remove_index(&list, 5);

    array_list_remove_index(&list, 1);
    array_list_remove_index(&list, 2);
    array_list_remove_index(&list, 3);

    assert(list.length == 3);
    assert(list.data[0] == 0);
    assert(list.data[1] == 8);
    assert(list.data[2] == 16);

    array_list_pop(&list);

    assert(list.length == 2);
    assert(list.data[0] == 0);
    assert(list.data[1] == 8);

    array_list_free(&list);
    return EXIT_SUCCESS;
}
