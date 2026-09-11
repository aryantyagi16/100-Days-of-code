#include <stdio.h>

int main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    int hi = a[0], lo = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > hi) hi = a[i];
        if (a[i] < lo) lo = a[i];
    }

    printf("Max=%d, Min=%d\n", hi, lo);
    return 0;
}
