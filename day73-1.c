#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    int ch, inWord = 0, last = '\n';

    int characters = 0;
    int words = 0;
    int lines = 0;

    fp = fopen("info.txt", "r");

    if (fp == NULL) {
        printf("Unable to open file");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        characters++;

        if (ch == '\n')
            lines++;

        if (isspace((unsigned char)ch)) {
            inWord = 0;
        } else if (!inWord) {
            words++;
            inWord = 1;
        }

        last = ch;
    }

    if (characters > 0 && last != '\n')
        lines++;

    printf("Characters: %d\n", characters);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    fclose(fp);

    return 0;
}
