
#include <stdio.h>
#include <string.h>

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
        printf("Error: Division by zero!\n");
        return 0;
    }
}

int (*getCommandFunction(const char *command))(int, int) {
    if (strcmp(command, "add") == 0) {
        return add;
    } else if (strcmp(command, "sub") == 0) {
        return subtract;
    } else if (strcmp(command, "mul") == 0) {
        return multiply;
    } else if (strcmp(command, "div") == 0) {
        return divide;
    } else {
        return NULL;
    }
}

int main() {
    const char *command;
    int a = 10, b = 5;
    int (*operation)(int, int);

    command = "add"; 
    operation = getCommandFunction(command);

    if (operation != NULL) {
        int result = operation(a, b);
        printf("Result of %s: %d\n", command, result);
    } else {
        printf("Invalid command: %s\n", command);
    }

    return 0;
}
