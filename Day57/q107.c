#include <stdio.h>

int main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    for (int i = 0; i < n; i++) {
        int pge = -1;
        for (int j = i - 1; j >= 0; j--) {
            if (a[j] > a[i]) {
                pge = a[j];
                break;
            }
        }
        printf("%d", pge);
        if (i < n - 1) printf(", ");
    }
    printf("\n");
    return 0;
}
