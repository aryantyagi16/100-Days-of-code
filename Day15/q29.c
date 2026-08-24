#include <stdio.h>

int main() {
    int n, i = 1;
    long ans = 1;
    scanf("%d", &n);

    while (i <= n) {
        ans *= i;
        i++;
    }

    printf("%ld\n", ans);
    return 0;
}
