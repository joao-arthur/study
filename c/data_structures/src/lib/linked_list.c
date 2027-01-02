#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "lib/linked_list.h"

struct LinkedList linked_list_new(void) {
    struct LinkedList list = { .first = NULL };
    return list;
}

void linked_list_free(struct LinkedList* list) {
    struct LinkedListNode* node = list->first;
    struct LinkedListNode* next = NULL;
    while (node != NULL) {
        next = node->next;
        free(node);
        node = next;
    }
    list->first = NULL;
}

void linked_list_push(struct LinkedList* list, uint8_t value) {
    struct LinkedListNode* data = malloc(sizeof(struct LinkedListNode));
    if (data == NULL) {
        fprintf(stdout, "Unable to malloc %zd bytes!\n", sizeof(uint8_t));
        exit(EXIT_FAILURE);
    }
    data->value = value;
    data->next = NULL;
    if (list->first == NULL) {
        list->first = data;
    } else {
        struct LinkedListNode* curr = list->first;
        while (curr->next != NULL) {
            curr = curr->next;
        }
        curr->next = data;
    }
}

void linked_list_pop(struct LinkedList* list) {
    if (list->first == NULL) {
        return;
    }
    if (list->first->next == NULL) {
        free(list->first); 
        list->first = NULL;
        return; 
    }
    struct LinkedListNode* prev = list->first;
    struct LinkedListNode* curr = list->first;
    while (curr->next != NULL) {
        prev = curr;
        curr = curr->next;
    }
    prev->next = NULL;
    free(curr);
}
