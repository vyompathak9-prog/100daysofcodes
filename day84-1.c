#include <stdio.h>

enum Status {
    SUCCESS, FAILURE, TIMEOUT
};

int main() {
    int choice;

    scanf("%d", &choice);

    switch (choice) {
        case SUCCESS:
            printf("Operation Successful");
            break;

        case FAILURE:
            printf("Operation Failed");
            break;

        case TIMEOUT:
            printf("Operation Timed Out");
            break;

        default:
            printf("Invalid Status");
    }

    return 0;
}
