#include <stdio.h>

int main() {
    double cost, sell;
    scanf("%lf %lf", &cost, &sell);

    if (sell > cost) {
        printf("Profit %g%%\n", ((sell - cost) / cost) * 100.0);
    } else if (cost > sell) {
        printf("Loss %g%%\n", ((cost - sell) / cost) * 100.0);
    } else {
        printf("No Profit No Loss\n");
    }
    return 0;
}
