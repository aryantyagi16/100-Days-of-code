#include <stdio.h>

int powerInt(int base, int exp) {
    int p = 1;
    for (int i = 0; i < exp; i++) p *= base;
    return p;
}

int main() {
    int n, t, count = 0, total = 0;
    scanf("%d", &n);

    t = n;
    while (t > 0) {
        count++;
        t /= 10;
    }

    t = n;
    while (t > 0) {
        total += powerInt(t % 10, count);
        t /= 10;
    }

    if (n >= 0 && total == n)
        printf("Armstrong\n");
    else
        printf("Not Armstrong\n");

    return 0;
}
