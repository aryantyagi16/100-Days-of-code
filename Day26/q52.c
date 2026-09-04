#include <stdio.h>

int main() {
    int counts[] = {1, 3, 5, 3, 1};
    for (int g = 0; g < 5; g++) {
        for (int k = 0; k < counts[g]; k++) {
            printf("*\n");
        }
        if (g < 4) printf("\n");
    }
    return 0;
}
