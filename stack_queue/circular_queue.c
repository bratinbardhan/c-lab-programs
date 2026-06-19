#include <stdio.h>
#define CAP 5

int q[CAP];
int front = -1, rear = -1;

void enqueue(int x) {
    if ((rear + 1) % CAP == front) {
        printf("Queue full\n");
        return;
    }
    if (front == -1) front = 0;
    rear = (rear + 1) % CAP;
    q[rear] = x;
}

int dequeue() {
    if (front == -1) {
        printf("Queue empty\n");
        return -1;
    }
    int val = q[front];
    if (front == rear) front = rear = -1;
    else front = (front + 1) % CAP;
    return val;
}

void display() {
    if (front == -1) return;
    int i = front;
    while (1) {
        printf("%d ", q[i]);
        if (i == rear) break;
        i = (i + 1) % CAP;
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    printf("Dequeued: %d\n", dequeue());
    enqueue(40);
    display();
    return 0;
}
