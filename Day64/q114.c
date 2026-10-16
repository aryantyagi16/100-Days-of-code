#include <stdio.h>
#include <string.h>

int main() {
    char s[500];
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    int pos[256];
    for (int i = 0; i < 256; i++) pos[i] = -1;

    int left = 0, best = 0;
    for (int right = 0; s[right] != '\0'; right++) {
        unsigned char c = s[right];
        if (pos[c] >= left) left = pos[c] + 1;
        pos[c] = right;
        if (right - left + 1 > best) best = right - left + 1;
    }

    printf("%d\n", best);
    return 0;
}
