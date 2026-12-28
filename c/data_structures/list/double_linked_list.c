#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

struct DoubleLinkedListNode {
    struct DoubleLinkedListNode* prev;
    struct DoubleLinkedListNode* next;
    uint8_t value;
};

struct DoubleLinkedList {
    struct DoubleLinkedListNode* first;
};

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

void double_linked_list_print(struct DoubleLinkedList* list) {
    fprintf(stdout, "DoubleLinkedList { NULL <-> ");
    struct DoubleLinkedListNode* curr = list->first;
    while (curr != NULL) {
        fprintf(stdout, "%d <-> ", curr->value);
        curr = curr->next;
    }
    fprintf(stdout, "NULL }\n");
}

void double_linked_list_push(struct DoubleLinkedList* list, uint8_t value) {
    struct DoubleLinkedListNode* data = malloc(sizeof(struct DoubleLinkedListNode));
    if (data == NULL) {
        fprintf(stdout, "Unable to malloc %zd bytes!\n", sizeof(uint8_t));
        exit(EXIT_FAILURE);
    }
    data->value = value;
    data->prev = NULL;
    data->next = NULL;
    if (list->first == NULL) {
        list->first = data;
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

int main(void) {
    struct DoubleLinkedList list = double_linked_list_new();
    for (uint8_t i = 0; i <= 16; i++) {
        double_linked_list_push(&list, i);
    }
    double_linked_list_print(&list);

    struct DoubleLinkedListNode* curr = list.first;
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

    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_print(&list);

    curr = list.first;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 1);
    curr = curr->next;
    assert(curr->value == 2);
    curr = curr->next;
    assert(curr->value == 3);
    assert(curr->next == NULL);
    curr = curr->prev;
    assert(curr->value == 2);
    curr = curr->prev;
    assert(curr->value == 1);
    curr = curr->prev;
    assert(curr->value == 0);
    curr = curr->prev;
    assert(curr == NULL);

    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_pop(&list);
    double_linked_list_print(&list);

    double_linked_list_free(&list);
    double_linked_list_print(&list);
    assert(list.first == NULL);

    return EXIT_SUCCESS;
}
