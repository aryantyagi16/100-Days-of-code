#include <stdio.h>

int main() {
    int x, y, t;
    scanf("%d %d", &x, &y);

    t = x;
    x = y;
    y = t;
    printf("After swap: %d %d\n", x, y);
    return 0;
}
