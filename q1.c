#include <stdio.h>
#include <string.h>




int mysteryAccess(int *ptr, int rows, int cols, int i, int j) {
    return *(ptr + (i * cols) + j);
}

void printSpiral(int *ptr, int rows, int cols) {
    int top = 0, bottom = rows - 1;
    int left = 0, right = cols - 1;

    while (top <= bottom && left <= right) {
        for (int i = left; i <= right; i++) {
            printf("%d ", mysteryAccess(ptr, rows, cols, top, i));
        }
        top++;

        for (int i = top; i <= bottom; i++) {
            printf("%d ", mysteryAccess(ptr, rows, cols, i, right));
        }
        right--;

        if (top <= bottom) {
            for (int i = right; i >= left; i--) {
                printf("%d ", mysteryAccess(ptr, rows, cols, bottom, i));
            }
            bottom--;
        }

        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                printf("%d ", mysteryAccess(ptr, rows, cols, i, left));
            }
            left++;
        }
    }
}

int main() {
    int array[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    printf("Spiral Order: ");
    printSpiral((int *)array, 3, 3);

    return 0;
}