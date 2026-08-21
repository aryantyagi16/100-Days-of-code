#include <stdio.h>

int main() {
    int u, amount = 0;
    scanf("%d", &u);

    if (u <= 100) {
        amount = u * 5;
    } else if (u <= 200) {
        amount = 500 + (u - 100) * 7;
    } else if (u <= 300) {
        amount = 1200 + (u - 200) * 10;
    } else {
        amount = 2200 + (u - 300) * 12;
    }

    printf("Bill: ₹%d\n", amount);
    return 0;
}
