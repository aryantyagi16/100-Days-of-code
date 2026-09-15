#include <stdio.h>

int main() {
    int n, a[101], item;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &item);

    int pos = n;
    for (int i = 0; i < n; i++) {
        if (a[i] > item) {
            pos = i;
            break;
        }
    }

    for (int i = n; i > pos; i--) {
        a[i] = a[i - 1];
    }
    a[pos] = item;
    n++;

    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
