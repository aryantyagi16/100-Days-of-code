#include <stdio.h>
#include <math.h>

int main() {
    double principal, rate, years;
    scanf("%lf %lf %lf", &principal, &rate, &years);

    double simpleInt = (principal * rate * years) / 100.0;
    double amount = principal * pow(1.0 + rate / 100.0, years);
    double compInt = amount - principal;

    printf("Simple Interest=%g, Compound Interest=%.2f\n", simpleInt, compInt);
    return 0;
}
