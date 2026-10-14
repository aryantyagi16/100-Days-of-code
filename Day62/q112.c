#include <stdio.h>

int main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    int maxHere = a[0], maxSoFar = a[0];
    for (int i = 1; i < n; i++) {
        maxHere = (a[i] > maxHere + a[i]) ? a[i] : (maxHere + a[i]);
        if (maxHere > maxSoFar) maxSoFar = maxHere;
    }

    printf("%d\n", maxSoFar);
    return 0;
}
