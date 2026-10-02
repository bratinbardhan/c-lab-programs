#include <stdio.h>
#include <stdlib.h>

struct Node {
    int key;
    struct Node *left, *right;
};

struct Node *new_node(int k) {
    struct Node *n = malloc(sizeof(struct Node));
    n->key = k;
    n->left = n->right = NULL;
    return n;
}

struct Node *insert(struct Node *root, int k) {
    if (!root) return new_node(k);
    if (k < root->key) root->left = insert(root->left, k);
    else if (k > root->key) root->right = insert(root->right, k);
    return root;
}

void inorder(struct Node *root) {
    if (!root) return;
    inorder(root->left);
    printf("%d ", root->key);
    inorder(root->right);
}

int search(struct Node *root, int k) {
    while (root) {
        if (k == root->key) return 1;
        root = (k < root->key) ? root->left : root->right;
    }
    free_tree(root);
    return 0;
}

void free_tree(struct Node *root) {
    if (!root) return;
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

int main() {
    struct Node *root = NULL;
    int vals[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++) root = insert(root, vals[i]);
    inorder(root);
    printf("\n");
    return 0;
}
