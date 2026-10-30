#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *f = fopen("text.txt", "r");
    if (f == NULL) {
        printf("Unable to open text.txt\n");
        return 1;
    }

    int ch, v = 0, c = 0;
    while ((ch = fgetc(f)) != EOF) {
        if (isalpha(ch)) {
            char low = tolower(ch);
            if (low == 'a' || low == 'e' || low == 'i' || low == 'o' || low == 'u')
                v++;
            else
                c++;
        }
    }

    fclose(f);
    printf("Vowels: %d\nConsonants: %d\n", v, c);
    return 0;
}
