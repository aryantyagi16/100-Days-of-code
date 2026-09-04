#include <stdio.h>

int main() {
    for (int row = 5; row >= 1; row--) {
        for (int sp = 1; sp < row; sp++) printf(" ");
        for (int val = row; val <= 5; val++) printf("%d", val);
        printf("\n");
    }
    return 0;
}
