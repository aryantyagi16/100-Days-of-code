#include <stdio.h>

int main() {
    int n, bits[32], len = 0;
    scanf("%d", &n);

    if (n == 0) {
        printf("0\n");
        return 0;
    }

    while (n > 0) {
        bits[len++] = n % 2;
        n /= 2;
    }

    for (int i = len - 1; i >= 0; i--) {
        printf("%d", bits[i]);
    }
    printf("\n");
    return 0;
}
