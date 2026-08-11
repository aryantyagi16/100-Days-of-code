#include <stdio.h>

int main() {
    int len, wid;
    scanf("%d %d", &len, &wid);

    printf("Area=%d, Perimeter=%d\n", len * wid, 2 * (len + wid));
    return 0;
}
