#include <stdio.h>

int main() {
    int n, x, dup = -1;
    int visited[10000] = {0};
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (visited[x]) dup = x;
        visited[x] = 1;
    }

    printf("%d\n", dup);
    return 0;
}
