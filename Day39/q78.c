#include <stdio.h>

int main() {
    int r, c, m[50][50], diagSum = 0;
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &m[i][j]);
            if (i == j) diagSum += m[i][j];
        }
    }

    printf("%d\n", diagSum);
    return 0;
}
