#include <stdio.h>

int checkPrime(int num) {
    if (num < 2) return 0;
    for (int d = 2; d * d <= num; d++) {
        if (num % d == 0) return 0;
    }
    return 1;
}

int main() {
    int limit;
    scanf("%d", &limit);

    for (int i = 2; i <= limit; i++) {
        if (checkPrime(i)) printf("%d ", i);
    }
    printf("\n");
    return 0;
}
