#include <stdio.h>

int main() {
    char s[500];
    fgets(s, sizeof(s), stdin);

    int len = 0;
    while (s[len] != '\0' && s[len] != '\n') {
        len++;
    }

    printf("%d\n", len);
    return 0;
}
