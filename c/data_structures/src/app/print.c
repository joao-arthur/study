#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "app/print.h"

const char* format_option_type(enum OptionType type) {
    switch (type) {
        case NONE:
            return "NONE";
        case SOME:
            return "SOME";
    }
    return "";
}

void print_option(struct Option* option) {
    uint8_t* value = get_some_value(option);
    const char* type = format_option_type(option->type);
    if (value != NULL) {
        fprintf(stdout, "Option { type = %s, value = %d }\n", type, *value);
    } else {
        fprintf(stdout, "Option { type = %s, value = (null) }\n", type);
    }
}

const char* format_result_type(enum ResultType type) {
    switch (type) {
        case OK:
            return "OK";
        case ERR:
            return "ERR";
    }
    return "";
}

void print_result(struct Result* result) {
    const char* type = format_result_type(result->type);
    switch (result->type) {
        case OK:
            uint8_t* ok_value = get_ok_value(result);
            if (ok_value != NULL) {
                fprintf(stdout, "Result { type = %s, value = %d }\n", type, *ok_value);
            } else {
                fprintf(stdout, "Result { type = %s, value = (null) }\n", type);
            }
            break;
        case ERR:
            const char* err_error = get_err_error(result);
            if (err_error != NULL) {
                fprintf(stdout, "Result { type = %s, err = \"%s\" }\n", type, err_error);
            } else {
                fprintf(stdout, "Result { type = %s, err = (null) }\n", type);
            }
    }
}

void print_array_list(struct ArrayList* list) {
    if (list == NULL) {
        fputs("ArrayList (null)", stdout);
    }
    fprintf(stdout, "ArrayList { ");
    for (size_t i = 0; i < list->length; i++) {
        fprintf(stdout, "%d, ", list->data[i]);
    }
    fprintf(stdout, "}\n");
}

void print_circular_double_linked_list(struct CircularDoubleLinkedList* list) {
    if (list == NULL) {
        fputs("CircularDoubleLinkedList (null)", stdout);
        return;
    }
    if (list->first == NULL) {
        fprintf(stdout, "CircularDoubleLinkedList { (null) }\n");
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

void print_circular_linked_list(struct CircularLinkedList* list) {
    if (list == NULL) {
        fputs("CircularLinkedList (null)", stdout);
        return;
    }
    if (list->first == NULL) {
        fprintf(stdout, "CircularLinkedList { (null) }\n");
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

void print_double_linked_list(struct DoubleLinkedList* list) {
    if (list == NULL) {
        fputs("DoubleLinkedList (null)", stdout);
        return;
    }
    fprintf(stdout, "DoubleLinkedList { (null) <-> ");
    struct DoubleLinkedListNode* curr = list->first;
    while (curr != NULL) {
        fprintf(stdout, "%d <-> ", curr->value);
        curr = curr->next;
    }
    fprintf(stdout, "(null) }\n");
}

void print_linked_list(struct LinkedList* list) {
    if (list == NULL) {
        fputs("LinkedList (null)", stdout);
        return;
    }
    fprintf(stdout, "LinkedList { ");
    struct LinkedListNode* curr = list->first;
    while (curr != NULL) {
        fprintf(stdout, "%d -> ", curr->value);
        curr = curr->next;
    }
    fprintf(stdout, "(null) }\n");
}
