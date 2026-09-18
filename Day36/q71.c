#include <stdio.h>

int main() {
    int rows, cols, m[50][50];
    scanf("%d %d", &rows, &cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &m[i][j]);

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d", m[i][j]);
            if (j < cols - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
