#include <stdio.h>

int main() {
    char fname[100];
    scanf("%s", fname);

    FILE *f = fopen(fname, "r");
    if (f == NULL) {
        printf("Error: File does not exist!\n");
        return 0;
    }

    printf("File opened successfully.\n");
    int ch;
    while ((ch = fgetc(f)) != EOF) {
        printf("%c", ch);
    }

    fclose(f);
    return 0;
}
