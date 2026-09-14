#include <stdio.h>

int main() {
    char digits[100];
    int count[10] = {0};
    scanf("%s", digits);

    for (int i = 0; digits[i] != '\0'; i++) {
        if (digits[i] >= '0' && digits[i] <= '9') {
            count[digits[i] - '0']++;
        }
    }

    int best = 0;
    for (int i = 1; i < 10; i++) {
        if (count[i] > count[best]) best = i;
    }

    printf("%d\n", best);
    return 0;
}
