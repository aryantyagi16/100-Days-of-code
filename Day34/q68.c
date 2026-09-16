#include <stdio.h>

int main() {
    int n, a[100], idx;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &idx);

    for (int i = idx; i < n - 1; i++) a[i] = a[i + 1];
    n--;

    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
