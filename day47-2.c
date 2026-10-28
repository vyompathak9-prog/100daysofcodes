#include <stdio.h>

int main() {
    char s[1000];
    fgets(s, sizeof(s), stdin);

    int i = 0, start = 0, len = 0;
    int bestStart = 0, bestLen = 0;

    while (1) {
        if (s[i] != ' ' && s[i] != '\n' && s[i] != '\0') {
            len++;
        } else {
            if (len > bestLen) {
                bestLen = len;
                bestStart = start;
            }

            if (s[i] == '\0' || s[i] == '\n')
                break;

            len = 0;
            start = i + 1;
        }

        i++;
    }

    for (int j = bestStart; j < bestStart + bestLen; j++)
        putchar(s[j]);

    return 0;
}
