#include <stdio.h>

int main() {
    for (int row = 5; row >= 1; row--) {
        for (int sp = 0; sp < 5 - row; sp++) {
            printf(" ");
        }
        for (int st = 0; st < row; st++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
