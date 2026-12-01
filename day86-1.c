#include <stdio.h>

enum Operation {
    ADD = 1,
    SUBTRACT,
    MULTIPLY
};

int main() {
    int choice;
    float a, b;

    scanf("%d", &choice);
    scanf("%f %f", &a, &b);

    switch (choice) {
        case ADD:
            printf("Result = %.2f", a + b);
            break;

        case SUBTRACT:
            printf("Result = %.2f", a - b);
            break;

        case MULTIPLY:
            printf("Result = %.2f", a * b);
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}
