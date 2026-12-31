#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <string.h>

uint8_t uint16_len(uint16_t num) {
    if (num > 10000) {
        return 5;
    }
    if (num > 1000) {
        return 4;
    }
    if (num > 100) {
        return 3;
    }
    if (num > 10) {
        return 2;
    }
    return 1;
}

struct BinaryTreeLeaf {
    struct BinaryTreeLeaf* l;
    struct BinaryTreeLeaf* r;
    uint16_t value;
};

constexpr size_t LEAF_SIZE = sizeof(struct BinaryTreeLeaf);

struct BinaryTree {
    struct BinaryTreeLeaf* root;
};

struct BinaryTree binary_tree_new() {
    struct BinaryTree tree = { .root = NULL };
    return tree;
}

uint64_t binary_tree_leaf_depth(struct BinaryTreeLeaf* leaf, uint64_t curr) {
    if (leaf->r == NULL && leaf->l == NULL) {
        return curr;
    }
    uint64_t r_depth = curr;
    uint64_t l_depth = curr;
    if (leaf->r != NULL) {
        r_depth = binary_tree_leaf_depth(leaf->r, curr + 1);
    }
    if (leaf->l != NULL) {
        l_depth = binary_tree_leaf_depth(leaf->l, curr + 1);
    }
    return (r_depth > l_depth) ? r_depth : l_depth;
}

uint64_t binary_tree_depth(struct BinaryTree* tree) {
    if (tree == NULL) {
        return 0;
    }
    if (tree->root == NULL) {
        return 0;
    }
    return binary_tree_leaf_depth(tree->root, 1);
}

struct LineInfo {
    uint64_t depth;
    uint64_t total;
    uint64_t* leaves;
}

constexpr size_t LINE_INFO_SIZE = sizeof(struct LineInfo);

struct TreeDescriptor {
    uint64_t depth;
    uint64_t total;
    uint64_t* count_by_depth;
    uint64_t**lines;
};

void binary_tree_leaf_depth_count(struct BinaryTreeLeaf* leaf, uint64_t depth, uint64_t* count_by_depth) {
    if (leaf == NULL) {
        return;
    }
    depth[count_by_depth]++;
    binary_tree_leaf_depth_count(leaf->l, depth + 1, count_by_depth);
    binary_tree_leaf_depth_count(leaf->r, depth + 1, count_by_depth);
}

struct TreeDescriptor binary_tree_depth_count(struct BinaryTree* tree) {
    if (tree == NULL) {
        struct TreeDescriptor depth_count_null = { .depth = 0, .total = 0, .count_by_depth = NULL };
        return depth_count_null;
    }
    if (tree->root == NULL) {
        struct TreeDescriptor depth_count_null = { .depth = 0, .total = 0, .count_by_depth = NULL };
        return depth_count_null;
    }
    uint64_t depth = binary_tree_depth(tree);
    size_t count_by_depth_size = sizeof(uint64_t) * depth;
    uint64_t* count_by_depth = malloc(count_by_depth_size);
    if (count_by_depth == NULL) {
        fprintf(stdout, "Unable to malloc %ld bytes!\n", count_by_depth_size);
        exit(EXIT_FAILURE);
    }
    for (uint64_t i = 0; i < depth; i++) {
        count_by_depth[i] = 0;
    }
    binary_tree_leaf_depth_count(tree->root, 0, count_by_depth);
    uint64_t total = 0;
    for (uint64_t i = 0; i < depth; i++) {
        total += count_by_depth[i];
    }
    for (uint64_t i = 0; i < depth; i++) {
        total += count_by_depth[i];
        struct LineInfo* line_info = malloc(LINE_INFO_SIZE);
        if (count_by_depth == NULL) {
            fprintf(stdout, "Unable to malloc %ld bytes!\n", LINE_INFO_SIZE);
            exit(EXIT_FAILURE);
        };

        {

        }
    }

    struct TreeDescriptor depth_count_null = {
        .depth = depth,
        .total = total,
    };
    return depth_count_null;
}

void binary_tree_leaf_print(struct BinaryTreeLeaf* leaf, uint64_t depth, const char* type) {
    for (uint64_t i = 0; i < depth; i++) {
        fprintf(stdout, "   ");
    }
    if (leaf == NULL) {
        fprintf(stdout, "%s NULL\n", type);
        return;
    } else {
        fprintf(stdout, "%s %d\n", type, leaf->value);
    }
    binary_tree_leaf_print(leaf->l, depth + 1, "L");
    binary_tree_leaf_print(leaf->r, depth + 1, "R");
}

void binary_tree_print(struct BinaryTree* tree) {
    if (tree == NULL) {
        return;
    }
    if (tree->root == NULL) {
        return;
    }
    struct TreeDescriptor depth_count = binary_tree_depth_count(tree);
    if (depth_count.count_by_depth == NULL) {
        return;
    }
    fprintf(stdout, "TreeDescriptor { depth = %ld, total = %ld }\n", depth_count.depth, depth_count.total);
    void* lines[depth_count.depth];
    for (uint64_t i = 0; i < depth_count.depth; i++) {
    }



}

void binary_tree_leaf_insert(struct BinaryTreeLeaf* leaf, uint16_t value) {
    if (leaf->l == NULL) {
        struct BinaryTreeLeaf* data_l = malloc(LEAF_SIZE);
        if (data_l == NULL) {
            fprintf(stdout, "Unable to malloc %ld bytes!\n", LEAF_SIZE);
            exit(EXIT_FAILURE);
        }
        data_l->l = NULL;
        data_l->r = NULL;
        data_l->value = value;
        leaf->l = data_l;
        return;
    }
    if (value <= leaf->l->value) {
        binary_tree_leaf_insert(leaf->l, value);
        return;
    }
    if (leaf->r == NULL) {
        struct BinaryTreeLeaf* data_r = malloc(LEAF_SIZE);
        if (data_r == NULL) {
            fprintf(stdout, "Unable to malloc %ld bytes!\n", LEAF_SIZE);
            exit(EXIT_FAILURE);
        }
        data_r->l = NULL;
        data_r->r = NULL;
        data_r->value = value;
        leaf->r = data_r;
        return;
    }
    binary_tree_leaf_insert(leaf->r, value);
    return;
}

void binary_tree_insert(struct BinaryTree* tree, uint16_t value) {
    if (tree->root == NULL) {
        struct BinaryTreeLeaf* data = malloc(LEAF_SIZE);
        if (data == NULL) {
            fprintf(stdout, "Unable to malloc %ld bytes!\n", LEAF_SIZE);
            exit(EXIT_FAILURE);
        }
        data->l = NULL;
        data->r = NULL;
        data->value = value;
        tree->root = data;
        return;
    }
    binary_tree_leaf_insert(tree->root, value);
}

int main(void) {
    struct BinaryTree list = binary_tree_new();
    binary_tree_insert(&list, 1);
    binary_tree_insert(&list, 2);
    binary_tree_insert(&list, 3);
    binary_tree_insert(&list, 4);
    binary_tree_insert(&list, 6);
    binary_tree_insert(&list, 7);
    binary_tree_insert(&list, 8);
    binary_tree_insert(&list, 5);
    binary_tree_insert(&list, 9);
    
//    binary_tree_print(&list);

    binary_tree_insert(&list, 10);
    binary_tree_insert(&list, 20);
    binary_tree_insert(&list, 30);
    binary_tree_insert(&list, 50);
    binary_tree_insert(&list, 60);
    binary_tree_insert(&list, 40);
    binary_tree_insert(&list, 70);
    binary_tree_insert(&list, 80);
    binary_tree_insert(&list, 90);

//    binary_tree_print(&list);

    binary_tree_insert(&list, 100);
    binary_tree_insert(&list, 200);
    binary_tree_insert(&list, 300);
    binary_tree_insert(&list, 400);
    binary_tree_insert(&list, 500);
    binary_tree_insert(&list, 600);
    binary_tree_insert(&list, 700);
    binary_tree_insert(&list, 800);
    binary_tree_insert(&list, 900);

//    binary_tree_print(&list);

    binary_tree_insert(&list, 1000);
    binary_tree_insert(&list, 2000);
    binary_tree_insert(&list, 3000);
    binary_tree_insert(&list, 5000);
    binary_tree_insert(&list, 6000);
    binary_tree_insert(&list, 7000);
    binary_tree_insert(&list, 4000);
    binary_tree_insert(&list, 9000);
    binary_tree_insert(&list, 8000);
    
    binary_tree_print(&list);

    
    // binary_tree_free(&list);
    return EXIT_SUCCESS;
}
