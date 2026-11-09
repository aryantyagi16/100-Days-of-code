#include <stdio.h>

enum Light { RED, YELLOW, GREEN };

int main() {
    const char *labels[] = {"RED", "YELLOW", "GREEN"};

    for (enum Light l = RED; l <= GREEN; l++) {
        printf("%s=%d\n", labels[l], l);
    }
    return 0;
}
