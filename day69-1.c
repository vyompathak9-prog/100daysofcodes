#include <stdio.h>

int main() {
    int n, x;
    int seen[100001] = {0};
    int repeated = -1;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &x);

        if (x >= 0 && x <= 100000) {
            if (seen[x] == 1)
                repeated = x;

            seen[x] = 1;
        }
    }

    printf("%d", repeated);

    return 0;
}
