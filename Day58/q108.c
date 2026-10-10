#include <stdio.h>

int main() {
    int n, a[100], left[100], right[100], out[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    left[0] = 1;
    for (int i = 1; i < n; i++) left[i] = left[i - 1] * a[i - 1];

    right[n - 1] = 1;
    for (int i = n - 2; i >= 0; i--) right[i] = right[i + 1] * a[i + 1];

    printf("[");
    for (int i = 0; i < n; i++) {
        out[i] = left[i] * right[i];
        printf("%d", out[i]);
        if (i < n - 1) printf(",");
    }
    printf("]\n");
    return 0;
}
