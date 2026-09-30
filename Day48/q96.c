#include <stdio.h>
#include <string.h>

int main() {
    char line[500];
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0';

    int len = strlen(line), start = 0;
    for (int i = 0; i <= len; i++) {
        if (line[i] == ' ' || line[i] == '\0') {
            for (int j = i - 1; j >= start; j--) {
                printf("%c", line[j]);
            }
            if (line[i] == ' ') printf(" ");
            start = i + 1;
        }
    }
    printf("\n");
    return 0;
}
