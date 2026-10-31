#include <stdio.h>

int main() {
    FILE *f = fopen("numbers.txt", "r");
    if (f == NULL) {
        printf("Cannot open numbers.txt\n");
        return 1;
    }

    int val, sum = 0, n = 0;
    while (fscanf(f, "%d", &val) == 1) {
        sum += val;
        n++;
    }
    fclose(f);

    printf("Sum = %d\nAverage = %.2f\n", sum, n ? (double)sum / n : 0.0);
    return 0;
}
