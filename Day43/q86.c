#include <stdio.h>
#include <string.h>

int main() {
    char s[500];
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    int l = 0, r = strlen(s) - 1;
    while (l < r) {
        if (s[l] != s[r]) {
            printf("Not palindrome\n");
            return 0;
        }
        l++;
        r--;
    }

    printf("Palindrome\n");
    return 0;
}
