#include <stdio.h>

int main() {
    int n, k, a[1000];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &k);

    if (k <= 0 || k > n) {
        printf("Invalid k");
        return 0;
    }

    for (int i = 0; i <= n - k; i++) {
        int first = 0;

        for (int j = i; j < i + k; j++) {
            if (a[j] < 0) {
                first = a[j];
                break;
            }
        }

        printf("%d ", first);
    }

    return 0;
}
