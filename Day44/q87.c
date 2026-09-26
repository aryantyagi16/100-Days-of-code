#include <stdio.h>
#include <ctype.h>

int main() {
    char s[500];
    int sp = 0, dig = 0, spec = 0;
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] == ' ') sp++;
        else if (isdigit(s[i])) dig++;
        else if (!isalpha(s[i])) spec++;
    }

    printf("Spaces=%d, Digits=%d, Special=%d\n", sp, dig, spec);
    return 0;
}
