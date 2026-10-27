#include <stdio.h>

int main() {
    char line[500];
    fgets(line, sizeof(line), stdin);

    FILE *f = fopen("data.txt", "a");
    if (f == NULL) {
        printf("Unable to open data.txt\n");
        return 1;
    }

    fprintf(f, "\n%s", line);
    fclose(f);

    printf("File updated successfully with appended text.\n");
    return 0;
}
