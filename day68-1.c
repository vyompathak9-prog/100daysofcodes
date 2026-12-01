#include <stdio.h>

int main() {
    int n, x, missing;

    scanf("%d", &n);

    missing = n;

    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        missing = missing ^ i ^ x;
    }

    printf("%d", missing);

    return 0;
}
