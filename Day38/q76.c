#include <stdio.h>

int main() {
    int r, c, m[50][50];
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &m[i][j]);

    if (r != c) {
        printf("False\n");
        return 0;
    }

    for (int i = 0; i < r; i++) {
        for (int j = i + 1; j < c; j++) {
            if (m[i][j] != m[j][i]) {
                printf("False\n");
                return 0;
            }
        }
    }

    printf("True\n");
    return 0;
}
