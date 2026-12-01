#include <stdio.h>
int firstPos(int a[], int n, int x) {
    int l = 0, r = n - 1, ans = -1;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (a[m] >= x) {
            if (a[m] == x) ans = m;
            r = m - 1;
        } else l = m + 1;
    }
    return ans;
}
int lastPos(int a[], int n, int x) {
    int l = 0, r = n - 1, ans = -1;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (a[m] <= x) {
            if (a[m] == x) ans = m;
            l = m + 1;
        } else r = m - 1;
    }
    return ans;
}
int main(void) {
    int n, x, a[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &x);
    int f = firstPos(a, n, x), l = lastPos(a, n, x);
    if (f == -1) printf("-1 -1\n");
    else printf("%d %d\n", f, l);
    return 0;
}
