#include <stdio.h>

int main() {
    int num, reversed = 0, neg = 0;
    scanf("%d", &num);

    if (num < 0) {
        neg = 1;
        num = -num;
    }

    while (num != 0) {
        reversed = reversed * 10 + (num % 10);
        num /= 10;
    }

    if (neg) reversed = -reversed;
    printf("%d\n", reversed);
    return 0;
}
