#include <stdio.h>

int main() {
    int m, n, a[100], b[100], c[200];
    scanf("%d", &m);
    for (int i = 0; i < m; i++) scanf("%d", &a[i]);

    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &b[i]);

    int i = 0, j = 0, idx = 0;
    while (i < m && j < n) {
        c[idx++] = (a[i] <= b[j]) ? a[i++] : b[j++];
    }
    while (i < m) c[idx++] = a[i++];
    while (j < n) c[idx++] = b[j++];

    for (int k = 0; k < idx; k++) {
        printf("%d", c[k]);
        if (k < idx - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
