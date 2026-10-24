#include <stdio.h>

int main() {
    FILE *f = fopen("info.txt", "r");
    if (f == NULL) {
        printf("Cannot open info.txt\n");
        return 1;
    }

    char buf[256];
    while (fgets(buf, sizeof(buf), f) != NULL) {
        printf("%s", buf);
    }

    fclose(f);
    return 0;
}
