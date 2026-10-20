#include <stdio.h>

int main() {
    int n, a[100], xorAll = 0;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        xorAll ^= a[i] ^ i;
    }
    xorAll ^= n;

    printf("%d\n", xorAll);
    return 0;
}
