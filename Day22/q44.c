#include <stdio.h>

int main() {
    int n;
    double ans = 1.0;
    scanf("%d", &n);

    for (int i = 2; i <= n; i++) {
        ans += (double)(2 * i - 1) / (2 * i);
    }

    printf("Approximate sum: %.2f\n", ans);
    return 0;
}
