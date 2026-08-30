#include <stdio.h>

int main() {
    int num, sum = 0;
    scanf("%d", &num);

    for (int i = 1; i < num; i++) {
        if (num % i == 0) sum += i;
    }

    if (num > 0 && sum == num)
        printf("Perfect number\n");
    else
        printf("Not perfect number\n");

    return 0;
}
