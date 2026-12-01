#include <stdio.h>
#include <string.h>

int main() {
    char s[2000];
    int last[256];
    int start = 0, max = 0;

    fgets(s, sizeof(s), stdin);

    s[strcspn(s, "\n")] = '\0';

    for (int i = 0; i < 256; i++)
        last[i] = -1;

    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = s[i];

        if (last[c] >= start)
            start = last[c] + 1;

        last[c] = i;

        if (i - start + 1 > max)
            max = i - start + 1;
    }

    printf("%d", max);

    return 0;
}
