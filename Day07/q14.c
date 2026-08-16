#include <stdio.h>
#include <ctype.h>

int main() {
    char c;
    scanf(" %c", &c);
    c = tolower(c);

    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        printf("Vowel\n");
    else
        printf("Consonant\n");

    return 0;
}
