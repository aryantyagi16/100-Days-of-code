#include <stdio.h>

int main() {
    int n, a[100], ev = 0, od = 0;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (a[i] % 2 == 0) ev++;
        else od++;
    }

    printf("Even=%d, Odd=%d\n", ev, od);
    return 0;
}
