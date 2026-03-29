#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *push_front(struct Node *head, int val) {
    struct Node *node = malloc(sizeof(struct Node));
    node->data = val;
    node->next = head;
    return node;
}

struct Node *delete_val(struct Node *head, int val) {
    if (!head) return NULL;
    if (head->data == val) {
        struct Node *nxt = head->next;
        free(head);
        return nxt;
    }
    struct Node *curr = head;
    while (curr->next && curr->next->data != val) curr = curr->next;
    if (curr->next) {
        struct Node *tmp = curr->next;
        curr->next = tmp->next;
        free(tmp);
    }
    return head;
}

void print_list(struct Node *head) {
    while (head) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

void free_list(struct Node *head) {
    while (head) {
        struct Node *tmp = head;
        head = head->next;
        free(tmp);
    }
}

int main() {
    struct Node *head = NULL;
    head = push_front(head, 30);
    head = push_front(head, 20);
    head = push_front(head, 10);
    head = delete_val(head, 20);
    print_list(head);
    free_list(head);
    return 0;
}
