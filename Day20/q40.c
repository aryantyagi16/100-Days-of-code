#include <stdio.h>

int main() {
    char bits[100];
    scanf("%s", bits);

    for (int i = 0; bits[i] != '\0'; i++) {
        if (bits[i] == '0') printf("1");
        else if (bits[i] == '1') printf("0");
        else printf("%c", bits[i]);
    }
    printf("\n");
    return 0;
}
