#include <stdio.h>
#define SIZE 11

int table[SIZE];

void init_table() {
    for (int i = 0; i < SIZE; i++) table[i] = -1;
}

int insert_key(int k) {
    int idx = ((k % SIZE) + SIZE) % SIZE;
    for (int step = 0; step < SIZE; step++) {
        int pos = (idx + step) % SIZE;
        if (table[pos] == -1) {
            table[pos] = k;
            return pos;
        }
    }
    return -1;
}

int main() {
    init_table();
    int keys[] = {22, 33, 44, 15, 26};
    for (int i = 0; i < 5; i++) insert_key(keys[i]);
    for (int i = 0; i < SIZE; i++) printf("[%d]: %d\n", i, table[i]);
    return 0;
}
