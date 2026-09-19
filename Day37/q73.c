#include <stdio.h>

int main() {
    int r, c, m[50][50], rSum[50] = {0};
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &m[i][j]);
            rSum[i] += m[i][j];
        }
    }

    for (int i = 0; i < r; i++) {
        printf("%d", rSum[i]);
        if (i < r - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
