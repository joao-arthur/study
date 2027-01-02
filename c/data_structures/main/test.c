#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <assert.h>

#include "lib/array_list.h"
#include "lib/circular_double_linked_list.h"
#include "lib/circular_linked_list.h"
#include "lib/double_linked_list.h"
#include "lib/linked_list.h"
#include "lib/option.h"
#include "lib/result.h"

#include "app/print.h"

void test_option(void) {
    fputs("==================================== Option ====================================\n", stdout);

    struct Option with_none = none();
    struct Option with_some = some(42);
    struct Option with_some_0 = some(0);

    print_option(&with_some);
    print_option(&with_some_0);
    print_option(&with_none);

    assert(is_some(&with_some));
    assert(is_some(&with_some_0));
    assert(!is_none(&with_some));
    assert(!is_none(&with_some_0));

    assert(!is_some(&with_none));
    assert(is_none(&with_none));

    fputs("\n", stdout);
}

void test_result(void) {
    fputs("==================================== Result ====================================\n", stdout);

    struct Result with_ok = ok((uint8_t) 1917);
    struct Result with_ok_0 = ok((uint8_t) 0);
    struct Result with_err = err("Unable to load");
    struct Result with_err_null = err(NULL);

    print_result(&with_ok);
    print_result(&with_ok_0);
    print_result(&with_err);
    print_result(&with_err_null);

    assert(is_ok(&with_ok));
    assert(!is_err(&with_ok));

    assert(is_ok(&with_ok_0));
    assert(!is_err(&with_ok_0));

    assert(!is_ok(&with_err));
    assert(is_err(&with_err));

    assert(!is_ok(&with_err_null));
    assert(is_err(&with_err_null));

    fputs("\n", stdout);
}

void test_array_list(void) {
    fputs("================================== Array list ==================================\n", stdout);

    struct ArrayList list = array_list_new();
    for (uint8_t i = 0; i <= 16; i++) {
        array_list_push(&list, i);
    }
    assert(list.length == 17);
    assert(list.data[0] == 0);
    assert(list.data[1] == 1);
    assert(list.data[2] == 2);
    assert(list.data[3] == 3);
    assert(list.data[4] == 4);
    assert(list.data[5] == 5);
    assert(list.data[6] == 6);
    assert(list.data[7] == 7);
    assert(list.data[8] == 8);
    assert(list.data[9] == 9);
    assert(list.data[10] == 10);
    assert(list.data[11] == 11);
    assert(list.data[12] == 12);
    assert(list.data[13] == 13);
    assert(list.data[14] == 14);
    assert(list.data[15] == 15);
    assert(list.data[16] == 16);

    array_list_remove_index(&list, 1);
    array_list_remove_index(&list, 2);
    array_list_remove_index(&list, 3);
    array_list_remove_index(&list, 4);
    array_list_remove_index(&list, 5);
    array_list_remove_index(&list, 6);
    array_list_remove_index(&list, 7);
    array_list_remove_index(&list, 8);
    array_list_remove_index(&list, 9);

    array_list_remove_index(&list, 1);
    array_list_remove_index(&list, 2);
    array_list_remove_index(&list, 3);
    array_list_remove_index(&list, 4);
    array_list_remove_index(&list, 5);

    array_list_remove_index(&list, 1);
    array_list_remove_index(&list, 2);
    array_list_remove_index(&list, 3);

    assert(list.length == 3);
    assert(list.data[0] == 0);
    assert(list.data[1] == 8);
    assert(list.data[2] == 16);

    array_list_pop(&list);

    assert(list.length == 2);
    assert(list.data[0] == 0);
    assert(list.data[1] == 8);

    array_list_free(&list);

    fputs("\n", stdout);
}

void test_linked_list(void) {
    fputs("================================= Linked List ==================================\n", stdout);

    struct LinkedList list = linked_list_new();
    for (uint8_t i = 0; i <= 16; i++) {
        linked_list_push(&list, i);
    }
    print_linked_list(&list);
    struct LinkedListNode* curr = list.first;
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

    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    linked_list_pop(&list);
    print_linked_list(&list);

    curr = list.first;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 1);
    curr = curr->next;
    assert(curr->value == 2);
    curr = curr->next;
    assert(curr->value == 3);
    curr = curr->next;
    assert(curr == NULL);

    linked_list_free(&list);
    print_linked_list(&list);
    assert(list.first == NULL);

    fputs("\n", stdout);
}

void test_double_linked_list(void) {
    fputs("============================== Double Linked List ==============================\n", stdout);

    struct DoubleLinkedList list = double_linked_list_new();
    for (uint8_t i = 0; i <= 16; i++) {
        double_linked_list_push(&list, i);
    }
    print_double_linked_list(&list);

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
    print_double_linked_list(&list);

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
    print_double_linked_list(&list);

    double_linked_list_free(&list);
    print_double_linked_list(&list);
    assert(list.first == NULL);

    fputs("\n", stdout);
}

void test_circular_linked_list(void) {
    fputs("============================= Circular Linked List =============================\n", stdout);

    struct CircularLinkedList list = circular_linked_list_new();

    circular_linked_list_push(&list, 0);
    print_circular_linked_list(&list);

    struct CircularLinkedListNode* curr = list.first;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 0);
    curr = curr->next;
    assert(curr->value == 0);

    circular_linked_list_push(&list, 1);
    print_circular_linked_list(&list);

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
    print_circular_linked_list(&list);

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
    print_circular_linked_list(&list);
    assert(list.first == NULL);

    fputs("\n", stdout);
}

void test_circular_double_linked_list(void) {
    fputs("========================== Circular Double Linked List =========================\n", stdout);

    struct CircularDoubleLinkedList list = circular_double_linked_list_new();
    circular_double_linked_list_push(&list, 0);
    print_circular_double_linked_list(&list);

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
    print_circular_double_linked_list(&list);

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
    print_circular_double_linked_list(&list);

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
    print_circular_double_linked_list(&list);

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
    print_circular_double_linked_list(&list);
    assert(list.first == NULL);

    fputs("\n", stdout);
}

int main(void) {
    test_option();
    test_result();
    test_array_list();
    test_linked_list();
    test_double_linked_list();
    test_circular_linked_list();
    test_circular_double_linked_list();
    return EXIT_SUCCESS;
}
