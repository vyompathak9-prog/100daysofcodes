#include <stdio.h>

int main() {
    int r, c, sum = 0;
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r * c; i++) {
        int x;
        scanf("%d", &x);
        sum += x;
    }

    printf("%d", sum);
    return 0;
}
