#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    int n, top = 0;

    struct Student s[100];

    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid Number of Students");
        return 0;
    }

    for (int i = 0; i < n; i++) {
        scanf("%49s", s[i].name);
        scanf("%d", &s[i].roll_no);
        scanf("%f", &s[i].marks);
    }

    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[top].marks) {
            top = i;
        }
    }

    printf("Top Student: %s\n", s[top].name);
    printf("Roll Number: %d\n", s[top].roll_no);
    printf("Marks: %.2f", s[top].marks);

    return 0;
}
