#ifndef APP_DOUBLE_LINKED_LIST_H
#define APP_DOUBLE_LINKED_LIST_H

struct DoubleLinkedListNode {
    struct DoubleLinkedListNode* prev;
    struct DoubleLinkedListNode* next;
    uint8_t value;
};

struct DoubleLinkedList {
    struct DoubleLinkedListNode* first;
};

struct DoubleLinkedList double_linked_list_new(void);
void double_linked_list_free(struct DoubleLinkedList* list);
void double_linked_list_push(struct DoubleLinkedList* list, uint8_t value);
void double_linked_list_pop(struct DoubleLinkedList* list);

#endif
