#ifndef APP_CIRCULAR_LINKED_LIST_H
#define APP_CIRCULAR_LINKED_LIST_H

struct CircularLinkedListNode {
    struct CircularLinkedListNode* next;
    uint8_t value;
};

struct CircularLinkedList {
    struct CircularLinkedListNode* first;
};

struct CircularLinkedList circular_linked_list_new(void);
void circular_linked_list_free(struct CircularLinkedList* list);
void circular_linked_list_push(struct CircularLinkedList* list, uint8_t value);
void circular_linked_list_pop(struct CircularLinkedList* list);

#endif
