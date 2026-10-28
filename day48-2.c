#include <stdio.h>

int main() {
    char s[1000];
    fgets(s, sizeof(s), stdin);

    int start = 0, i = 0;

    while (1) {
        if (s[i] == ' ' || s[i] == '\n' || s[i] == '\0') {
            for (int j = i - 1; j >= start; j--)
                putchar(s[j]);

            if (s[i] == '\0' || s[i] == '\n')
                break;

            putchar(' ');
            start = i + 1;
        }

        i++;
    }

    return 0;
}
