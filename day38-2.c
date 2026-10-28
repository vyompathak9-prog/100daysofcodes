#include <stdio.h>

int main() {
    int r, c, symmetric = 1;
    scanf("%d %d", &r, &c);

    int a[r][c];

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    if (r != c) {
        symmetric = 0;
    } else {
        for (int i = 0; i < r; i++)
            for (int j = i + 1; j < c; j++)
                if (a[i][j] != a[j][i])
                    symmetric = 0;
    }

    printf("%s", symmetric ? "True" : "False");
    return 0;
}
