#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

struct LinkedListNode {
    struct LinkedListNode* next;
    uint8_t value;
};

struct LinkedList {
    struct LinkedListNode* first;
};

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

void linked_list_print(struct LinkedList* list) {
    fprintf(stdout, "LinkedList { ");
    struct LinkedListNode* curr = list->first;
    while (curr != NULL) {
        fprintf(stdout, "%d -> ", curr->value);
        curr = curr->next;
    }
    fprintf(stdout, "NULL }\n");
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

int main(void) {
    struct LinkedList list = linked_list_new();
    for (uint8_t i = 0; i <= 16; i++) {
        linked_list_push(&list, i);
    }
    linked_list_print(&list);
    struct LinkedListNode* curr = list.first;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 1);
    curr = curr->next;
    assert(curr->value == 2);
    curr = curr->next;
    assert(curr->value == 3);
    curr = curr->next;
    assert(curr->value == 4);
    curr = curr->next;
    assert(curr->value == 5);
    curr = curr->next;
    assert(curr->value == 6);
    curr = curr->next;
    assert(curr->value == 7);
    curr = curr->next;
    assert(curr->value == 8);
    curr = curr->next;
    assert(curr->value == 9);
    curr = curr->next;
    assert(curr->value == 10);
    curr = curr->next;
    assert(curr->value == 11);
    curr = curr->next;
    assert(curr->value == 12);
    curr = curr->next;
    assert(curr->value == 13);
    curr = curr->next;
    assert(curr->value == 14);
    curr = curr->next;
    assert(curr->value == 15);
    curr = curr->next;
    assert(curr->value == 16);
    curr = curr->next;
    assert(curr == NULL);

    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_print(&list);

    curr = list.first;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 1);
    curr = curr->next;
    assert(curr->value == 2);
    curr = curr->next;
    assert(curr->value == 3);
    curr = curr->next;
    assert(curr == NULL);

    linked_list_free(&list);
    linked_list_print(&list);
    assert(list.first == NULL);

    return EXIT_SUCCESS;
}
