#include <stdio.h>

int main() {
    char filename[100];
    char line[500];

    FILE *fp;

    scanf("%99s", filename);

    getchar();

    fgets(line, sizeof(line), stdin);

    fp = fopen(filename, "a");

    if (fp == NULL) {
        printf("Unable to open file");
        return 1;
    }

    fputs(line, fp);

    fclose(fp);

    printf("Text appended successfully.");

    return 0;
}
