#include <stdio.h>
#include <string.h>

int main() {
    char a[500], b[500], temp[1000];
    scanf("%s %s", a, b);

    if (strlen(a) != strlen(b)) {
        printf("Not rotation\n");
        return 0;
    }

    strcpy(temp, a);
    strcat(temp, a);

    printf("%s\n", strstr(temp, b) ? "Rotation" : "Not rotation");
    return 0;
}
