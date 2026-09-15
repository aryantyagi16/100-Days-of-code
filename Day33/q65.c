#include <stdio.h>

int main() {
    int n, a[100], target;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &target);

    int l = 0, r = n - 1;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (a[m] == target) {
            printf("Found at index %d\n", m);
            return 0;
        }
        if (a[m] < target) l = m + 1;
        else r = m - 1;
    }

    printf("-1\n");
    return 0;
}
