#include <stdio.h>

int main() {
    int r, c, m[50][50];
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &m[i][j]);

    int i = 0, j = 0, up = 1, count = 0;
    while (count < r * c) {
        if (count > 0) printf(" ");
        printf("%d", m[i][j]);
        count++;

        if (up) {
            if (j == c - 1) { i++; up = 0; }
            else if (i == 0) { j++; up = 0; }
            else { i--; j++; }
        } else {
            if (i == r - 1) { j++; up = 1; }
            else if (j == 0) { i++; up = 1; }
            else { i++; j--; }
        }
    }
    printf("\n");
    return 0;
}
