#include <stdio.h>

enum Gender {
    MALE, FEMALE, OTHER
};

struct Person {
    char name[50];
    enum Gender gender;
};

int main() {
    struct Person p;
    int choice;

    scanf("%49s", p.name);
    scanf("%d", &choice);

    if (choice < MALE || choice > OTHER) {
        printf("Invalid Gender");
        return 0;
    }

    p.gender = choice;

    printf("Name: %s\n", p.name);

    if (p.gender == MALE)
        printf("Gender: Male");
    else if (p.gender == FEMALE)
        printf("Gender: Female");
    else
        printf("Gender: Other");

    return 0;
}
