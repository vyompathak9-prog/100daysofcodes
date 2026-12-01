#include <stdio.h>

enum Traffic {
    RED, YELLOW, GREEN
};

int main() {
    int choice;

    scanf("%d", &choice);

    switch (choice) {
        case RED:
            printf("Stop");
            break;

        case YELLOW:
            printf("Wait");
            break;

        case GREEN:
            printf("Go");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
