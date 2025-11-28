#include <stdio.h>

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

void swapByPointer(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void swapByReference(int **a, int **b) {
    int *temp = *a;
    *a = *b;
    *b = temp;
}

void printArray(int arr[][3], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

void swapRows(int (*arr)[3], int row1, int row2) {
    for (int col = 0; col < 3; col++) {
        int temp = arr[row1][col];
        arr[row1][col] = arr[row2][col];
        arr[row2][col] = temp;
    }
}

int main() {
    int x = 5, y = 10;

    printf("Before swaps: x = %d, y = %d\n", x, y);
    swapByValue(x, y);
    printf("After swapByValue: x = %d, y = %d\n", x, y);

    swapByPointer(&x, &y);
    printf("After swapByPointer: x = %d, y = %d\n", x, y);

    int *ptrX = &x;
    int *ptrY = &y;
    swapByReference(&ptrX, &ptrY);
    printf("After swapByReference: x = %d, y = %d\n", x, y);

    int arr[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    printf("Original Array:\n");
    printArray(arr, 3);
    
    swapRows(arr, 0, 1);
    printf("Array after swapping rows 0 and 1:\n");
    printArray(arr, 3);

    return 0;
}