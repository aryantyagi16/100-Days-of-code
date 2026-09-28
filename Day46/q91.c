#include <stdio.h>
#include <ctype.h>

int main() {
    char s[500], out[500];
    int k = 0;
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        char c = tolower(s[i]);
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
            out[k++] = s[i];
        }
    }
    out[k] = '\0';

    printf("%s\n", out);
    return 0;
}
