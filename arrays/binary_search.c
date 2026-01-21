#include <stdio.h>

int binary_search(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) return mid;
        if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    int arr[] = {3, 8, 12, 19, 25, 31, 44};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key;
    printf("Enter key: ");
    scanf("%d", &key);
    int idx = binary_search(arr, n, key);
    if (idx != -1) printf("Found at index %d\n", idx);
    else printf("Not found\n");
    return 0;
}
