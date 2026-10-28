#include <stdio.h>

int main() {
    char s[1000];
    int seen[26] = {0};
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            int index = s[i] - 'a';

            if (seen[index]) {
                printf("%c", s[i]);
                return 0;
            }

            seen[index] = 1;
        }
    }

    printf("-1");
    return 0;
}
