#include <stdio.h>

int main() {
    int num, prod = 1, digits[20], cnt = 0;
    scanf("%d", &num);

    if (num < 0) num = -num;
    while (num > 0) {
        int d = num % 10;
        if (d % 2 == 1) {
            prod *= d;
            digits[cnt++] = d;
        }
        num /= 10;
    }

    if (cnt == 0) {
        printf("1 (no odd digits, assume 1)\n");
    } else {
        printf("%d (", prod);
        for (int i = cnt - 1; i >= 0; i--) {
            printf("%d", digits[i]);
            if (i > 0) printf("*");
        }
        printf(")\n");
    }
    return 0;
}
