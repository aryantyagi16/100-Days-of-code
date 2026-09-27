#include <stdio.h>
#include <ctype.h>

int main() {
    char s[500];
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (islower(s[i])) printf("%c", toupper(s[i]));
        else if (isupper(s[i])) printf("%c", tolower(s[i]));
        else printf("%c", s[i]);
    }
    printf("\n");
    return 0;
}
