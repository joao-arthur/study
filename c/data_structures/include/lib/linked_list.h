#ifndef APP_LINKED_LIST_H
#define APP_LINKED_LIST_H

struct LinkedListNode {
    struct LinkedListNode* next;
    uint8_t value;
};

struct LinkedList {
    struct LinkedListNode* first;
};

struct LinkedList linked_list_new(void);
void linked_list_free(struct LinkedList* list);
void linked_list_push(struct LinkedList* list, uint8_t value);
void linked_list_pop(struct LinkedList* list);

#endif
