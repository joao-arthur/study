#ifndef APP_ARRAY_LIST_H
#define APP_ARRAY_LIST_H

struct ArrayList {
    uint8_t* data;
    size_t length;
    size_t capacity;
};

struct ArrayList array_list_new(void);
void array_list_free(struct ArrayList* list);
void array_list_push(struct ArrayList* list, uint8_t value);
void array_list_insert(struct ArrayList* list, size_t index, uint8_t value);
void array_list_pop(struct ArrayList* list);
void array_list_remove_index(struct ArrayList* list, size_t index);

#endif
