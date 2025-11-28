
#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void customSort(int *arr, int size, int (*condition)(int, int)) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (condition(arr[j], arr[j + 1]) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

int ascending(int a, int b) {
    return a - b;
}

int descending(int a, int b) {
    return b - a;
}

int byAbsoluteValue(int a, int b) {
    return abs(a) - abs(b);
}

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {3, -2, 5, -1, 4, -3};
    int size = sizeof(arr) / sizeof(arr[0]);

    int arrCopy1[size];
    int arrCopy2[size];
    int arrCopy3[size];

    for (int i = 0; i < size; i++) {
        arrCopy1[i] = arr[i];
        arrCopy2[i] = arr[i];
        arrCopy3[i] = arr[i];
    }

    printf("Original Array:\n");
    printArray(arr, size);

    customSort(arrCopy1, size, ascending);
    printf("Sorted in Ascending Order:\n");
    printArray(arrCopy1, size);

    customSort(arrCopy2, size, descending);
    printf("Sorted in Descending Order:\n");
    printArray(arrCopy2, size);

    customSort(arrCopy3, size, byAbsoluteValue);
    printf("Sorted by Absolute Value:\n");
    printArray(arrCopy3, size);

    return 0;
}
