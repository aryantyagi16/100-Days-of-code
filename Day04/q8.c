#include <stdio.h>

int main() {
    int n, total = 0;
    scanf("%d", &n);

    total = (n * (n + 1)) / 2;
    printf("Sum=%d\n", total);
    return 0;
}
