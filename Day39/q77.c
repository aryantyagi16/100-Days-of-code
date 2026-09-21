#include <stdio.h>

int main() {
    int r, c, m[50][50];
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &m[i][j]);

    int n = (r < c) ? r : c;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (m[i][i] == m[j][j]) {
                printf("False\n");
                return 0;
            }
        }
    }

    printf("True\n");
    return 0;
}
