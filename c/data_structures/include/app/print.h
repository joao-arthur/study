#ifndef APP_PRINT_H
#define APP_PRINT_H

#include "lib/option.h"
#include "lib/result.h"
#include "lib/array_list.h"
#include "lib/linked_list.h"
#include "lib/double_linked_list.h"
#include "lib/circular_linked_list.h"
#include "lib/circular_double_linked_list.h"

void print_option(struct Option* option);
void print_result(struct Result* result);

void print_array_list(struct ArrayList* list);

void print_linked_list(struct LinkedList* list);
void print_double_linked_list(struct DoubleLinkedList* list);
void print_circular_linked_list(struct CircularLinkedList* list);
void print_circular_double_linked_list(struct CircularDoubleLinkedList* list);

#endif
