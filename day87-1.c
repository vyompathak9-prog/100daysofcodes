#include <stdio.h>

enum Role {
    ADMIN, USER, GUEST
};

int main() {
    int role;

    scanf("%d", &role);

    switch (role) {
        case ADMIN:
            printf("Welcome Administrator");
            break;

        case USER:
            printf("Welcome User");
            break;

        case GUEST:
            printf("Welcome Guest");
            break;

        default:
            printf("Invalid Role");
    }

    return 0;
}
