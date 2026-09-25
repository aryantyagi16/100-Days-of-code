#include <stdio.h>
#include <string.h>

int main() {
    char s[500];
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    int l = 0, r = strlen(s) - 1;
    while (l < r) {
        char ch = s[l];
        s[l] = s[r];
        s[r] = ch;
        l++;
        r--;
    }

    printf("%s\n", s);
    return 0;
}
