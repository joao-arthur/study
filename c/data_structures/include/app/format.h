#ifndef APP_FORMAT_H
#define APP_FORMAT_H

#include "lib/array_list.h"
#include "lib/circular_double_linked_list.h"
#include "lib/circular_linked_list.h"
#include "lib/double_linked_list.h"
#include "lib/linked_list.h"
#include "lib/option.h"
#include "lib/result.h"

void print_option(struct Option* option);
void print_result(struct Result* result);
void array_list_print(struct ArrayList* list);
void circular_double_linked_list_print(struct CircularDoubleLinkedList* list);
void circular_linked_list_print(struct CircularLinkedList* list);
void double_linked_list_print(struct DoubleLinkedList* list);
void linked_list_print(struct LinkedList* list);

#endif
