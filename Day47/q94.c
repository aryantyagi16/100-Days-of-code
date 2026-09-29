#include <stdio.h>
#include <string.h>

int main() {
    char line[500], best[200] = "";
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0';

    char *w = strtok(line, " \t");
    while (w != NULL) {
        if (strlen(w) > strlen(best)) {
            strcpy(best, w);
        }
        w = strtok(NULL, " \t");
    }

    printf("%s\n", best);
    return 0;
}
