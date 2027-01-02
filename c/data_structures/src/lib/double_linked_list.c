#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "lib/double_linked_list.h"

struct DoubleLinkedList double_linked_list_new(void) {
    struct DoubleLinkedList list = { .first = NULL };
    return list;
}

void double_linked_list_free(struct DoubleLinkedList* list) {
    struct DoubleLinkedListNode* node = list->first;
    struct DoubleLinkedListNode* next = NULL;
    while (node != NULL) {
        next = node->next;
        free(node);
        node = next;
    }
    list->first = NULL;
}

void double_linked_list_push(struct DoubleLinkedList* list, uint8_t value) {
    struct DoubleLinkedListNode* data = malloc(sizeof(struct DoubleLinkedListNode));
    if (data == NULL) {
        fprintf(stdout, "Unable to malloc %zd bytes!\n", sizeof(uint8_t));
        exit(EXIT_FAILURE);
    }
    data->value = value;
    data->next = NULL;
    if (list->first == NULL) {
        list->first = data;
        data->prev = NULL;
    } else {
        struct DoubleLinkedListNode* curr = list->first;
        while (curr->next != NULL) {
            curr = curr->next;
        }
        data->prev = curr;
        curr->next = data;
    }
}

void double_linked_list_pop(struct DoubleLinkedList* list) {
    if (list->first == NULL) {
        return;
    }
    if (list->first->next == NULL) {
        free(list->first); 
        list->first = NULL;
        return; 
    }
    struct DoubleLinkedListNode* prev = list->first;
    struct DoubleLinkedListNode* curr = list->first;
    while (curr->next != NULL) {
        prev = curr;
        curr = curr->next;
    }
    prev->next = NULL;
    free(curr);
}
