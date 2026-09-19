#include <stdio.h>

int main() {
    int r, c, m[50][50], t[50][50];
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &m[i][j]);
            t[j][i] = m[i][j];
        }
    }

    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) {
            printf("%d", t[i][j]);
            if (j < r - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
