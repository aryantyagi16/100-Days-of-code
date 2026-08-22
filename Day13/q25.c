#include <stdio.h>

int main() {
    int x, y;
    char op;
    scanf("%d %d %c", &x, &y, &op);

    switch (op) {
        case '+': printf("%d\n", x + y); break;
        case '-': printf("%d\n", x - y); break;
        case '*': printf("%d\n", x * y); break;
        case '/':
            if (y != 0) printf("%d\n", x / y);
            else printf("Division by zero\n");
            break;
        case '%':
            if (y != 0) printf("%d\n", x % y);
            else printf("Division by zero\n");
            break;
        default: printf("Invalid operator\n");
    }
    return 0;
}
