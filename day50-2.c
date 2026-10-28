#include <stdio.h>

int main() {
    char s[1000];
    scanf("%999s", s);

    int n = 0;
    while (s[n] != '\0')
        n++;

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            for (int k = i; k <= j; k++)
                putchar(s[k]);

            printf("\n");
        }
    }

    return 0;
}
