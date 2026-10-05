#include <stdio.h>

int main() {
    int n, a[100], total = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        total += a[i];
    }

    int leftSum = 0;
    for (int i = 0; i < n; i++) {
        if (leftSum == total - leftSum - a[i]) {
            printf("%d\n", i);
            return 0;
        }
        leftSum += a[i];
    }

    printf("-1\n");
    return 0;
}
