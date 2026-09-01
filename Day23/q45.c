#include <stdio.h>

int main() {
    int n;
    double ans = 0.0;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        ans += (double)(2 * i) / (4 * i - 1);
    }

    printf("Approximate sum: %.2f\n", ans);
    return 0;
}
