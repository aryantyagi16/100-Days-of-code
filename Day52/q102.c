#include <stdio.h>

int main() {
    int n, a[100], x;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &x);

    int l = 0, r = n - 1, res = -1;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (a[m] >= x) {
            res = m;
            r = m - 1;
        } else {
            l = m + 1;
        }
    }

    printf("%d\n", res);
    return 0;
}
