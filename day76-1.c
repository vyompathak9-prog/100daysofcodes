#include <stdio.h>

int main() {
    char filename[100];
    char line[256];

    FILE *fp;

    scanf("%99s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("File does not exist or cannot be opened.");
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }

    fclose(fp);

    return 0;
}
