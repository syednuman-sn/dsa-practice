#include<stdio.h>
#include<stdlib.h>

typedef struct tree_node{
    int element;
    struct tree_node *first_child;
    struct tree_node *next_sibling;
}tree_node;

tree_node *create_node(int element){
    tree_node *node = malloc(sizeof(tree_node));
    if(node == NULL){
        printf("Memory Allocation Failed\n");
        return node;
    }

    node->element = element;
    node->first_child = node->next_sibling = NULL;
    return node;
}


void add_child(tree_node *parent, tree_node *child) {
    if (parent == NULL || child == NULL) {
        return;
    }
    if (parent->first_child == NULL) {
        parent->first_child = child;
        return;
    }
    tree_node *temp = parent->first_child;
    while (temp->next_sibling != NULL) {
        temp = temp->next_sibling;
    }
    temp->next_sibling = child;
}