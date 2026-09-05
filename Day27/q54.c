#include <stdio.h>

int main() {
    for (int i = 1; i <= 4; i++) {
        for (int sp = 4; sp > i; sp--) printf(" ");
        for (int st = 1; st <= 2 * i - 1; st++) printf("*");
        printf("\n");
    }
    for (int i = 3; i >= 1; i--) {
        for (int sp = 4; sp > i; sp--) printf(" ");
        for (int st = 1; st <= 2 * i - 1; st++) printf("*");
        printf("\n");
    }
    return 0;
}
