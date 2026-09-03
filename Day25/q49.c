#include <stdio.h>

int main() {
    for (int row = 5; row >= 1; row--) {
        for (int num = row; num <= 5; num++) {
            printf("%d", num);
        }
        printf("\n");
    }
    return 0;
}
