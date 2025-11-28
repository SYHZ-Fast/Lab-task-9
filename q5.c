// Explanation of Declarations
// int arr1[3][4];

// This declares a 2D array of integers with 3 rows and 4 columns.
// Memory layout: It allocates a contiguous block of memory for 12 integers (3*4).
// Accessing elements is done using arr1[i][j], where i is the row index and j is the column index.
// int *arr2[3];

// This declares an array of 3 pointers to integers.
// Memory layout: Each pointer in the array can point to a separate memory location, so the integers can be non-contiguous.
// Accessing elements is done through the pointers: If arr2[i] points to an integer, you’d access it with *(arr2[i]).
// int (*arr3)[4];

// This declares a pointer to an array of 4 integers.
// Memory layout: This pointer can point to any 1D array of 4 integers (e.g., the arr1 array).
// Accessing elements is done similarly to the 2D array: (*arr3)[j].
// Function Declaration and Demonstration
// Below is a C program that demonstrates how to use each of these types:


#include <stdio.h>

void process2DArray(int arr[3][4]) {
    printf("Processing 2D Array:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

void processPointerArray(int *arr[3]) {
    printf("Processing Array of Pointers:\n");
    for (int i = 0; i < 3; i++) {
        printf("%d ", *(arr[i]));
    }
    printf("\n");
}


void processPointerToArray(int (*arr)[4]) {
    printf("Processing Pointer to Array:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d ", (*arr)[j]);
        }
        printf("\n");
        arr++; 
    }
}

int main() {
    int arr1[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int val1 = 10, val2 = 20, val3 = 30;
    int *arr2[3] = {&val1, &val2, &val3};

    int (*arr3)[4] = arr1; 

    process2DArray(arr1);
    processPointerArray(arr2);
    processPointerToArray(arr3);

   

    return 0;
}