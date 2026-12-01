#include <stdio.h>

int main() {
    char name[100];
    int age;
    FILE *fp;

    scanf(" %99[^\n]", name);
    scanf("%d", &age);

    fp = fopen("info.txt", "w");

    if (fp == NULL) {
        printf("Unable to create file");
        return 1;
    }

    fprintf(fp, "Name: %s\nAge: %d\n", name, age);

    fclose(fp);

    printf("Data saved successfully.");

    return 0;
}
