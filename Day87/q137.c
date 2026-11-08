#include <stdio.h>
#include <string.h>

enum Role { ADMIN, USER, GUEST };

int main() {
    char input[20];
    scanf("%s", input);

    enum Role r = GUEST;
    if (strcmp(input, "ADMIN") == 0) r = ADMIN;
    else if (strcmp(input, "USER") == 0) r = USER;

    if (r == ADMIN) printf("Welcome Admin!\n");
    else if (r == USER) printf("Welcome User!\n");
    else printf("Welcome Guest!\n");

    return 0;
}
