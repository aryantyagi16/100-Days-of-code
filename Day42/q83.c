#include <stdio.h>
#include <ctype.h>

int main() {
    char s[500];
    int v = 0, c = 0;
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (isalpha(s[i])) {
            char ch = tolower(s[i]);
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                v++;
            else
                c++;
        }
    }

    printf("Vowels=%d, Consonants=%d\n", v, c);
    return 0;
}
