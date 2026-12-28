#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

struct CircularLinkedListNode {
    struct CircularLinkedListNode* next;
    uint8_t value;
};

struct CircularLinkedList {
    struct CircularLinkedListNode* first;
};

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

void circular_linked_list_print(struct CircularLinkedList* list) {
    if (list->first == NULL) {
        fprintf(stdout, "CircularLinkedList { NULL }\n");
        return;
    }
    fprintf(stdout, "CircularLinkedList { ");
    struct CircularLinkedListNode* curr = list->first;
    do {
        fprintf(stdout, "%d -> ", curr->value);
        curr = curr->next;
        if (curr == list->first) {
            break;
        }
    } while (curr != list->first);
    fprintf(stdout, "%d }\n", list->first->value);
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

int main(void) {
    struct CircularLinkedList list = circular_linked_list_new();

    circular_linked_list_push(&list, 0);
    circular_linked_list_print(&list);

    struct CircularLinkedListNode* curr = list.first;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 0);

    circular_linked_list_push(&list, 1);
    circular_linked_list_print(&list);

    curr = list.first;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 1);
    curr = curr->next;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 1);

    circular_linked_list_push(&list, 2);
    circular_linked_list_push(&list, 3);
    circular_linked_list_push(&list, 4);
    circular_linked_list_push(&list, 5);
    circular_linked_list_print(&list);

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
    curr = curr->next;
    assert(curr->value == 0);

    circular_linked_list_pop(&list);
    circular_linked_list_pop(&list);
    circular_linked_list_pop(&list);
    circular_linked_list_pop(&list);

    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 1);
    curr = curr->next;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 1);
    curr = curr->next;
    assert(curr->value == 0);

    circular_linked_list_free(&list);
    circular_linked_list_print(&list);
    assert(list.first == NULL);

    return EXIT_SUCCESS;
}
