#include <stdio.h>

typedef struct StateFunction {
    struct StateFunction* (*func)(int);
} StateFunction;

StateFunction* stateA(int input);
StateFunction* stateB(int input);
StateFunction* stateC(int input);
StateFunction* stateD(int result);

StateFunction* stateA(int input) {
    printf("State A: Enter a number: ");
    scanf("%d", &input);

    if (input > 5) {
        return stateB(input);
    } else {
        return stateC(input);
    }
}

StateFunction* stateB(int input) {
    int result = input * 2;
    return stateD(result);
}

StateFunction* stateC(int input) {
    int result = input + 10;
    return stateD(result);
}

StateFunction* stateD(int result) {
    printf("State D: The final result is %d\n", result);
    return NULL;
}

int main() {
    StateFunction* (*currentState)(int) = stateA;

    while (currentState != NULL) {
        currentState = currentState(0);
    }

    return 0;
}