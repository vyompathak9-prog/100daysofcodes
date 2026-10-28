#include <stdio.h>

int main() {
    char s[1000];
    int spaces = 0, digits = 0, special = 0;
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        char ch = s[i];

        if (ch == ' ')
            spaces++;
        else if (ch >= '0' && ch <= '9')
            digits++;
        else if (!((ch >= 'A' && ch <= 'Z') ||
                   (ch >= 'a' && ch <= 'z')))
            special++;
    }

    printf("Spaces: %d\nDigits: %d\nSpecial characters: %d",
           spaces, digits, special);
    return 0;
}
