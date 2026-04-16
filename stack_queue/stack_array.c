#include <stdio.h>

#define MAX 50

int st[MAX];
int top = -1;

void push(int x) {
    if (top == MAX - 1) {
        printf("Overflow\n");
        return;
    }
    st[++top] = x;
}

int pop() {
    if (top == -1) {
        printf("Underflow\n");
        return -1;
    }
    return st[top--];
}

int main() {
    push(5);
    push(12);
    push(19);
    printf("Popped: %d\n", pop());
    printf("Top: %d\n", st[top]);
    return 0;
}
