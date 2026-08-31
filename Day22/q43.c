#include <stdio.h>

int main() {
    int num, copy, sum = 0;
    scanf("%d", &num);

    copy = num;
    while (copy > 0) {
        int d = copy % 10;
        int f = 1;
        for (int i = 1; i <= d; i++) f *= i;
        sum += f;
        copy /= 10;
    }

    if (num > 0 && sum == num)
        printf("Strong number\n");
    else
        printf("Not strong number\n");

    return 0;
}
