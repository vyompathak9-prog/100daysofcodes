#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *in, *out;
    int ch;

    in = fopen("input.txt", "r");

    if (in == NULL) {
        printf("Cannot open input.txt");
        return 1;
    }

    out = fopen("output.txt", "w");

    if (out == NULL) {
        printf("Cannot create output.txt");
        fclose(in);
        return 1;
    }

    while ((ch = fgetc(in)) != EOF) {
        fputc(toupper((unsigned char)ch), out);
    }

    fclose(in);
    fclose(out);

    printf("Conversion completed.");

    return 0;
}
