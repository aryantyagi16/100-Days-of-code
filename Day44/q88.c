#include <stdio.h>

int main() {
    char s[500];
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        printf("%c", (s[i] == ' ') ? '-' : s[i]);
    }
    printf("\n");
    return 0;
}
