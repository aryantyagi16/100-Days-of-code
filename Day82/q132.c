#include <stdio.h>
#include <string.h>

enum Signal { RED, YELLOW, GREEN };

int main() {
    char s[20];
    scanf("%s", s);

    enum Signal sig;
    if (strcmp(s, "RED") == 0) sig = RED;
    else if (strcmp(s, "YELLOW") == 0) sig = YELLOW;
    else sig = GREEN;

    if (sig == RED) printf("Stop\n");
    else if (sig == YELLOW) printf("Wait\n");
    else printf("Go\n");

    return 0;
}
