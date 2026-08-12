#include <stdio.h>

int main() {
    double c, f;
    scanf("%lf", &c);

    f = (c * 1.8) + 32.0;
    printf("Fahrenheit=%g\n", f);
    return 0;
}
