#include <stdio.h>
#include <string.h>

int main() {
    char s[50];
    scanf("%s", s);

    int n = strlen(s);
    if (n > 1) {
        char c = s[0];
        s[0] = s[n - 1];
        s[n - 1] = c;
    }

    printf("%s\n", s);
    return 0;
}
