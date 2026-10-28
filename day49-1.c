#include <stdio.h>

int main() {
    char s[1000];
    fgets(s, sizeof(s), stdin);

    int start = 1;

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (start && s[i] != ' ') {
            printf("%c.", s[i]);
            start = 0;
        }

        if (s[i] == ' ')
            start = 1;
    }

    return 0;
}
