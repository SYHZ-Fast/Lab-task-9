#include <stdio.h>
#include <stdlib.h>

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int divide(int a, int b) {
    if (b != 0) {
        return a / b;
    } else {
        printf("Division by zero error!\n");
        return 0;
    }
}

int chainCalculate(int start, int *values, int n, int (**ops)(int, int)) {
    int result = start;

    for (int i = 0; i < n; i++) {
        result = ops[i](result, values[i]);
    }

    return result;
}

int main() {
    int (*operations[4])(int, int) = {add, subtract, multiply, divide};
    
    int n;

    printf("Enter the number of operations: ");
    scanf("%d", &n);

    int *values = (int *)malloc(n * sizeof(int));
    int *opIndices = (int *)malloc(n * sizeof(int));

    printf("Enter the values:\n");
    for (int i = 0; i < n; i++) {
        printf("Value %d: ", i + 1);
        scanf("%d", &values[i]);
    }

    printf("Enter the operations (0 for +, 1 for -, 2 for *, 3 for /):\n");
    for (int i = 0; i < n; i++) {
        printf("Operation %d: ", i + 1);
        scanf("%d", &opIndices[i]);
    }

    int start;
    printf("Enter the starting number: ");
    scanf("%d", &start);

    int result = start;
    for (int i = 0; i < n; i++) {
        result = operations[opIndices[i]](result, values[i]);
    }

    printf("Final Result: %d\n", result);

    free(values);
    free(opIndices);

    return 0;
}