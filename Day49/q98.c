#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char full[500];
    fgets(full, sizeof(full), stdin);
    full[strcspn(full, "\n")] = '\0';

    int len = strlen(full);
    int lastSpace = -1;
    for (int i = 0; i < len; i++) {
        if (full[i] == ' ') lastSpace = i;
    }

    for (int i = 0; i < lastSpace; i++) {
        if ((i == 0 || full[i - 1] == ' ') && full[i] != ' ') {
            printf("%c.", toupper(full[i]));
        }
    }
    if (lastSpace != -1) printf(" %s\n", full + lastSpace + 1);
    else printf("%s\n", full);

    return 0;
}
