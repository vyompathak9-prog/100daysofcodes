#include <stdio.h>

int main() {
    char source[100], destination[100];
    int ch;

    FILE *src, *dest;

    scanf("%99s", source);
    scanf("%99s", destination);

    src = fopen(source, "r");

    if (src == NULL) {
        printf("Cannot open source file");
        return 1;
    }

    dest = fopen(destination, "w");

    if (dest == NULL) {
        printf("Cannot open destination file");
        fclose(src);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);

    printf("File copied successfully.");

    return 0;
}
