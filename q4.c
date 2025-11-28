#include <stdio.h>
#include <stdlib.h>

void* findMax(void *arr, int size, int elementSize, int (*compare)(void*, void*)) {
    void *maxElement = arr;  

    for (int i = 1; i < size; i++) {
        void *currentElement = (char *)arr + (i * elementSize);
        if (compare(currentElement, maxElement) > 0) {
            maxElement = currentElement; 
        }
    }
    return maxElement;
}

int compareInt(void *a, void *b) {
    return (*(int*)a - *(int*)b);
}

int compareFloat(void *a, void *b) {
    if (*(float*)a < *(float*)b) return -1;
    if (*(float*)a > *(float*)b) return 1;
    return 0;
}

int compareChar(void *a, void *b) {
    return (*(char*)a - *(char*)b);
}

int main() {
    int intArray[] = {1, 5, 3, 9, 2};
    float floatArray[] = {1.2f, 2.3f, 0.4f, 3.5f, 2.0f};
    char charArray[] = {'a', 'z', 'g', 'm', 'f'};

    
    int *maxInt = (int *)findMax(intArray, 5, sizeof(int), compareInt);
    printf("Maximum integer: %d\n", *maxInt);

    
    float *maxFloat = (float *)findMax(floatArray, 5, sizeof(float), compareFloat);
    printf("Maximum float: %.2f\n", *maxFloat);

    
    char *maxChar = (char *)findMax(charArray, 5, sizeof(char), compareChar);
    printf("Maximum char: %c\n", *maxChar);

    return 0;
}