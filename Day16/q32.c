#include <stdio.h>

int main() {
    int n, copy, rev = 0;
    scanf("%d", &n);

    copy = n;
    while (copy > 0) {
        rev = rev * 10 + copy % 10;
        copy /= 10;
    }

    if (n >= 0 && rev == n)
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");

    return 0;
}
