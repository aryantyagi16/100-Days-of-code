#include <stdio.h>

enum Result { SUCCESS, FAILURE, TIMEOUT };

int main() {
    int s = SUCCESS, f = FAILURE, t = TIMEOUT;
    printf("SUCCESS=%d, FAILURE=%d, TIMEOUT=%d\n", s, f, t);
    return 0;
}
