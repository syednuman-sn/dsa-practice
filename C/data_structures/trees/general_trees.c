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

void print_tree(const tree_node *root, int depth){
    if(root == NULL){return;}

    if(depth==0){
        printf("%d\n", root->element);
    }
    else{
        printf("%*s|--%d\n", depth*2,"", root->element);
    }
    
    print_tree(root->first_child, depth+1);

    print_tree(root->next_sibling, depth);
}

int main(){
    tree_node *node1 = create_node(1);
    tree_node *node2 = create_node(2);
    tree_node *node3 = create_node(3);
    tree_node *node4 = create_node(4);
    tree_node *node5 = create_node(5);
    tree_node *node6 = create_node(6);

    add_child(node1, node2);
    add_child(node1, node3);
    add_child(node3, node4);
    add_child(node4, node5);
    add_child(node3, node6);

    print_tree(node1, 0);
    return 0;
}