#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "lib/circular_double_linked_list.h"

struct CircularDoubleLinkedList circular_double_linked_list_new(void) {
    struct CircularDoubleLinkedList list = { .first = NULL };
    return list;
}

void circular_double_linked_list_free(struct CircularDoubleLinkedList* list) {
    struct CircularDoubleLinkedListNode* node = list->first;
    struct CircularDoubleLinkedListNode* next = NULL;
    do {
        next = node->next;
        free(node);
        node = next;
    } while (node != list->first);
    list->first = NULL;
}

void circular_double_linked_list_push(struct CircularDoubleLinkedList* list, uint8_t value) {
    struct CircularDoubleLinkedListNode* data = malloc(sizeof(struct CircularDoubleLinkedListNode));
    if (data == NULL) {
        fprintf(stdout, "Unable to malloc %zd bytes!\n", sizeof(uint8_t));
        exit(EXIT_FAILURE);
    }
    data->value = value;
    if (list->first == NULL) {
        list->first = data;
        data->prev = list->first;
        data->next = list->first;
    } else {
        list->first->prev = data;
        struct CircularDoubleLinkedListNode* curr = list->first;
        while (curr->next != list->first) {
            curr = curr->next;
        }
        curr->next = data;
        data->prev = curr;
        data->next = list->first;
    }
}

void circular_double_linked_list_pop(struct CircularDoubleLinkedList* list) {
    if (list->first == NULL) {
        return;
    }
    if (list->first->next == NULL) {
        free(list->first); 
        list->first = NULL;
        return; 
    }
    struct CircularDoubleLinkedListNode* prev = list->first;
    struct CircularDoubleLinkedListNode* curr = list->first;
    while (curr->next != list->first) {
        prev = curr;
        curr = curr->next;
    }
    list->first->prev = prev;
    prev->next = list->first;
    free(curr);
}
