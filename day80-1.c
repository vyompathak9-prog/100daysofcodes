#include <stdio.h>

int main() {
    struct Student {
        char name[50];
        int roll;
        float marks;
    };

    struct Student s[100];

    int n;
    FILE *fp;

    fp = fopen("students.txt", "w");

    if (fp == NULL) {
        printf("Cannot create file");
        return 1;
    }

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%49s %d %f",
              s[i].name,
              &s[i].roll,
              &s[i].marks);

        fprintf(fp, "%s %d %.2f\n",
                s[i].name,
                s[i].roll,
                s[i].marks);
    }

    fclose(fp);

    fp = fopen("students.txt", "r");

    if (fp == NULL) {
        printf("Cannot read file");
        return 1;
    }

    printf("Student Records:\n");

    while (fscanf(fp, "%49s %d %f",
                  s[0].name,
                  &s[0].roll,
                  &s[0].marks) == 3) {

        printf("%s %d %.2f\n",
               s[0].name,
               s[0].roll,
               s[0].marks);
    }

    fclose(fp);

    return 0;
}
