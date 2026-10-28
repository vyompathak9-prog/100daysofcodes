#include <stdio.h>

int main() {
    int n, sum = 0;
    scanf("%d", &n);

    for (int i = 0; i < n * n; i++) {
        int x;
        scanf("%d", &x);

        if (i / n == i % n)
            sum += x;
    }

    printf("%d", sum);
    return 0;
}
