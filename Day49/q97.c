#include <stdio.h>
#include <ctype.h>

int main() {
    char full[500];
    fgets(full, sizeof(full), stdin);

    for (int i = 0; full[i] != '\0' && full[i] != '\n'; i++) {
        if ((i == 0 || full[i - 1] == ' ') && full[i] != ' ') {
            printf("%c.", toupper(full[i]));
        }
    }
    printf("\n");
    return 0;
}
