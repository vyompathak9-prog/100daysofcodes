#include <stdio.h>

int main() {
    int n, a[1000];
    int current, max;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    current = max = a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] > current + a[i])
            current = a[i];
        else
            current = current + a[i];

        if (current > max)
            max = current;
    }

    printf("%d", max);

    return 0;
}
