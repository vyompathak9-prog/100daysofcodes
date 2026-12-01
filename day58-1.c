#include <stdio.h>

int main() {
    int n, a[1000], ans[1000];
    int prefix = 1, suffix = 1;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n; i++) {
        ans[i] = prefix;
        prefix *= a[i];
    }

    for (int i = n - 1; i >= 0; i--) {
        ans[i] *= suffix;
        suffix *= a[i];
    }

    for (int i = 0; i < n; i++)
        printf("%d ", ans[i]);

    return 0;
}
