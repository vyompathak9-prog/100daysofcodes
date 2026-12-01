#include <stdio.h>

int main() {
    long long n, l = 1, r, ans = -1;

    scanf("%lld", &n);

    r = n;

    while (l <= r) {
        long long x = l + (r - l) / 2;

        long long left = x * (x + 1) / 2;

        long long right = (n * (n + 1) / 2)
                        - ((x - 1) * x / 2);

        if (left == right) {
            ans = x;
            break;
        }

        if (left < right)
            l = x + 1;
        else
            r = x - 1;
    }

    printf("%lld", ans);

    return 0;
}
