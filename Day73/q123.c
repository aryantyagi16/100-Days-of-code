#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *f = fopen("sample.txt", "r");
    if (f == NULL) {
        printf("Cannot open sample.txt\n");
        return 1;
    }

    int c, last = 0;
    int chars = 0, words = 0, lines = 0, inside = 0;

    while ((c = fgetc(f)) != EOF) {
        chars++;
        if (c == '\n') lines++;

        if (isspace(c)) {
            inside = 0;
        } else if (!inside) {
            inside = 1;
            words++;
        }
        last = c;
    }

    if (chars > 0 && last != '\n') lines++;
    fclose(f);

    printf("Characters: %d\nWords: %d\nLines: %d\n", chars, words, lines);
    return 0;
}
