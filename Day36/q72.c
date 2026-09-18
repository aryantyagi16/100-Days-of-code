#include <stdio.h>

int main() {
    int rows, cols, val, total = 0;
    scanf("%d %d", &rows, &cols);

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &val);
            total += val;
        }
    }

    printf("%d\n", total);
    return 0;
}
