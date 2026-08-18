#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);

    double disc = b * b - 4.0 * a * c;
    if (disc > 0) {
        double x1 = (-b + sqrt(disc)) / (2.0 * a);
        double x2 = (-b - sqrt(disc)) / (2.0 * a);
        printf("Roots are real and different: %g, %g\n", x1, x2);
    } else if (disc == 0) {
        double x = -b / (2.0 * a);
        printf("Roots are real and same: %g\n", x);
    } else {
        printf("Roots are complex\n");
    }
    return 0;
}
