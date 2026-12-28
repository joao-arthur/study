#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

struct CircularDoubleLinkedListNode {
    struct CircularDoubleLinkedListNode* prev;
    struct CircularDoubleLinkedListNode* next;
    uint8_t value;
};

struct CircularDoubleLinkedList {
    struct CircularDoubleLinkedListNode* first;
};

struct CircularDoubleLinkedList circular_linked_list_new(void) {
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

void circular_double_linked_list_print(struct CircularDoubleLinkedList* list) {
    if (list->first == NULL) {
        fprintf(stdout, "CircularDoubleLinkedList { NULL }\n");
        return;
    }
    fprintf(stdout, "CircularDoubleLinkedList { ");
    struct CircularDoubleLinkedListNode* curr = list->first;
    do {
        fprintf(stdout, "%d <-> ", curr->value);
        curr = curr->next;
        if (curr == list->first) {
            break;
        }
    } while (curr != list->first);
    fprintf(stdout, "%d }\n", list->first->value);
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

int main(void) {
    struct CircularDoubleLinkedList list = circular_linked_list_new();
    circular_double_linked_list_push(&list, 0);
    circular_double_linked_list_print(&list);

    struct CircularDoubleLinkedListNode* curr = list.first;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 0);
    curr = curr->prev;
    assert(curr->value == 0);
    curr = curr->prev;
    assert(curr->value == 0);

    circular_double_linked_list_push(&list, 1);
    circular_double_linked_list_print(&list);

    curr = list.first;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 1);
    curr = curr->next;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 1);
    curr = curr->prev;
    assert(curr->value == 0);
    curr = curr->prev;
    assert(curr->value == 1);
    curr = curr->prev;
    assert(curr->value == 0);
    curr = curr->prev;
    assert(curr->value == 1);

    circular_double_linked_list_push(&list, 2);
    circular_double_linked_list_push(&list, 3);
    circular_double_linked_list_push(&list, 4);
    circular_double_linked_list_push(&list, 5);
    circular_double_linked_list_print(&list);

    curr = list.first;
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
    curr = curr->prev;
    assert(curr->value == 4);
    curr = curr->prev;
    assert(curr->value == 3);
    curr = curr->prev;
    assert(curr->value == 2);
    curr = curr->prev;
    assert(curr->value == 1);
    curr = curr->prev;
    assert(curr->value == 0);
    curr = curr->prev;
    assert(curr->value == 5);
    curr = curr->prev;
    assert(curr->value == 4);
    curr = curr->prev;
    assert(curr->value == 3);
    curr = curr->prev;
    assert(curr->value == 2);
    curr = curr->prev;
    assert(curr->value == 1);
    curr = curr->prev;
    assert(curr->value == 0);
    curr = curr->prev;
    assert(curr->value == 5);

    circular_double_linked_list_pop(&list);
    circular_double_linked_list_pop(&list);
    circular_double_linked_list_pop(&list);
    circular_double_linked_list_pop(&list);
    circular_double_linked_list_print(&list);

    curr = list.first;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 1);
    curr = curr->next;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 1);
    curr = curr->next;
    assert(curr->value == 0);
    curr = curr->prev;
    assert(curr->value == 1);
    curr = curr->prev;
    assert(curr->value == 0);
    curr = curr->prev;
    assert(curr->value == 1);
    curr = curr->prev;
    assert(curr->value == 0);

    circular_double_linked_list_free(&list);
    circular_double_linked_list_print(&list);
    assert(list.first == NULL);

    return EXIT_SUCCESS;
}
