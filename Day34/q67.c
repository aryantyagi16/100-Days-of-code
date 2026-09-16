#include <stdio.h>

int main() {
    int n, a[101], index, val;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d %d", &index, &val);

    for (int i = n; i > index; i--) a[i] = a[i - 1];
    a[index] = val;
    n++;

    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
