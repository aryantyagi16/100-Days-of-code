#include <stdio.h>
#include <string.h>

enum Menu { ADD, SUBTRACT, MULTIPLY };

int main() {
    char cmd[20];
    int x, y;
    scanf("%s %d %d", cmd, &x, &y);

    enum Menu op;
    if (strcmp(cmd, "ADD") == 0) op = ADD;
    else if (strcmp(cmd, "SUBTRACT") == 0) op = SUBTRACT;
    else op = MULTIPLY;

    switch (op) {
        case ADD:      printf("%d\n", x + y); break;
        case SUBTRACT: printf("%d\n", x - y); break;
        case MULTIPLY: printf("%d\n", x * y); break;
    }
    return 0;
}
