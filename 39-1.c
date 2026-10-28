#include <stdio.h>

int main() {
    int n, distinct = 1;
    scanf("%d", &n);

    int a[n][n];

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n-1; j++)
            if (a[i][i] == a[j][j])
                distinct = 0;

    printf("%s", distinct ? "True" : "False");
    return 0;
}
