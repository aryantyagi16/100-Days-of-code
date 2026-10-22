#include <stdio.h>
#include <ctype.h>

int main() {
    char line[500];
    fgets(line, sizeof(line), stdin);

    int startWord = 1;
    for (int i = 0; line[i] != '\0' && line[i] != '\n'; i++) {
        if (line[i] == ' ') {
            startWord = 1;
        } else if (startWord) {
            line[i] = toupper(line[i]);
            startWord = 0;
        } else {
            line[i] = tolower(line[i]);
        }
        printf("%c", line[i]);
    }
    printf("\n");
    return 0;
}
