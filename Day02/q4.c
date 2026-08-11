#include <stdio.h>

int main() {
    double rad, area, circ;
    const double pi = 3.14159265;
    scanf("%lf", &rad);

    area = pi * rad * rad;
    circ = 2.0 * pi * rad;
    printf("Area=%.2f, Circumference=%.2f\n", area, circ);
    return 0;
}
