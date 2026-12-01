#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student s[5];

    for (int i = 0; i < 5; i++) {
        scanf("%49s", s[i].name);
        scanf("%d", &s[i].roll_no);
        scanf("%f", &s[i].marks);
    }

    printf("Student Details:\n");

    for (int i = 0; i < 5; i++) {
        printf("\nName: %s", s[i].name);
        printf("\nRoll Number: %d", s[i].roll_no);
        printf("\nMarks: %.2f\n", s[i].marks);
    }

    return 0;
}
