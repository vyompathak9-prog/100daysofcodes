#include <stdio.h>

int main() {
    char s[1000];
    fgets(s, sizeof(s), stdin);

    int len = 0;
    while (s[len] != '\0' && s[len] != '\n')
        len++;

    int palindrome = 1;

    for (int i = 0; i < len / 2; i++) {
        if (s[i] != s[len - 1 - i]) {
            palindrome = 0;
            break;
        }
    }

    printf("%s", palindrome ? "Palindrome" : "Not palindrome");
    return 0;
}
