#include <stdio.h>

int main() {
    int n, k, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &k);

    int winSum = 0;
    for (int i = 0; i < k; i++) winSum += a[i];

    int best = winSum;
    for (int i = k; i < n; i++) {
        winSum = winSum + a[i] - a[i - k];
        if (winSum > best) best = winSum;
    }

    printf("%d\n", best);
    return 0;
}
