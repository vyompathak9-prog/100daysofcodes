#include <stdio.h>

int main() {
    char s[1000], target;
    int count = 0;

    fgets(s, sizeof(s), stdin);
    scanf("%c", &target);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] == target)
            count++;
    }

    printf("%d", count);
    return 0;
}
