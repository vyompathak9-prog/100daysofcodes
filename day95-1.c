#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

struct Student findTop(struct Student s[], int n) {
    int top = 0;

    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[top].marks) {
            top = i;
        }
    }

    return s[top];
}

int main() {
    int n;

    struct Student s[100], top;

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

    top = findTop(s, n);

    printf("Top Student: %s\n", top.name);
    printf("Roll Number: %d\n", top.roll_no);
    printf("Marks: %.2f", top.marks);

    return 0;
}
