#ifndef APP_CIRCULAR_DOUBLE_LINKED_LIST_H
#define APP_CIRCULAR_DOUBLE_LINKED_LIST_H

struct CircularDoubleLinkedListNode {
    struct CircularDoubleLinkedListNode* prev;
    struct CircularDoubleLinkedListNode* next;
    uint8_t value;
};

struct CircularDoubleLinkedList {
    struct CircularDoubleLinkedListNode* first;
};

struct CircularDoubleLinkedList circular_double_linked_list_new(void);
void circular_double_linked_list_free(struct CircularDoubleLinkedList* list);
void circular_double_linked_list_push(struct CircularDoubleLinkedList* list, uint8_t value);
void circular_double_linked_list_pop(struct CircularDoubleLinkedList* list);

#endif
