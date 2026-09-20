#include <stdio.h>

int main() {
    int r1, c1, r2, c2, x[50][50], y[50][50];
    scanf("%d %d", &r1, &c1);
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            scanf("%d", &x[i][j]);

    scanf("%d %d", &r2, &c2);
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            scanf("%d", &y[i][j]);

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            printf("%d", x[i][j] + y[i][j]);
            if (j < c1 - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
