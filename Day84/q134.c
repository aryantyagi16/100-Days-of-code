#include <stdio.h>
#include <string.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main() {
    char code[20];
    scanf("%s", code);

    enum Status st = TIMEOUT;
    if (strcmp(code, "SUCCESS") == 0) st = SUCCESS;
    else if (strcmp(code, "FAILURE") == 0) st = FAILURE;

    switch (st) {
        case SUCCESS: printf("Operation succeeded\n"); break;
        case FAILURE: printf("Operation failed\n"); break;
        case TIMEOUT: printf("Operation timed out\n"); break;
    }
    return 0;
}
