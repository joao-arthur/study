#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "lib/circular_linked_list.h"

struct CircularLinkedList circular_linked_list_new(void) {
    struct CircularLinkedList list = { .first = NULL };
    return list;
}

void circular_linked_list_free(struct CircularLinkedList* list) {
    struct CircularLinkedListNode* node = list->first;
    struct CircularLinkedListNode* next = NULL;
    do {
        next = node->next;
        free(node);
        node = next;
    } while (node != list->first);
    list->first = NULL;
}

void circular_linked_list_push(struct CircularLinkedList* list, uint8_t value) {
    struct CircularLinkedListNode* data = malloc(sizeof(struct CircularLinkedListNode));
    if (data == NULL) {
        fprintf(stdout, "Unable to malloc %zd bytes!\n", sizeof(uint8_t));
        exit(EXIT_FAILURE);
    }
    data->value = value;
    if (list->first == NULL) {
        list->first = data;
        data->next = list->first;
    } else {
        struct CircularLinkedListNode* curr = list->first;
        while (curr->next != list->first) {
            curr = curr->next;
        }
        curr->next = data;
        data->next = list->first;
    }
}

void circular_linked_list_pop(struct CircularLinkedList* list) {
    if (list->first == NULL) {
        return;
    }
    if (list->first->next == NULL) {
        free(list->first); 
        list->first = NULL;
        return; 
    }
    struct CircularLinkedListNode* prev = list->first;
    struct CircularLinkedListNode* curr = list->first;
    while (curr->next != list->first) {
        prev = curr;
        curr = curr->next;
    }
    prev->next = list->first;
    free(curr);
}
