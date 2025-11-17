#include <stdio.h>

void updateElement(int *arr, int newValue, int pos) {
    arr[pos] = newValue;
}

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[] = {5, 10, 15, 20, 25};
    int size = sizeof(a) / sizeof(a[0]);

    updateElement(a, 99, 2);

    printArray(a, size);
    return 0;
}
