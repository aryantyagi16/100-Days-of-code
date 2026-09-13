#include <stdio.h>

int main() {
    int n, a[100], target;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            printf("Found at index %d\n", i);
            return 0;
        }
    }

    printf("-1\n");
    return 0;
}
