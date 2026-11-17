#include <stdio.h>

struct Date {
    int dd;
    int mm;
    int yyyy;
};

struct Employee {
    char name[50];
    int id;
    struct Date doj;
};

int main() {
    struct Employee e;
    scanf("%s %d %d %d %d", e.name, &e.id, &e.doj.dd, &e.doj.mm, &e.doj.yyyy);

    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n",
           e.name, e.id, e.doj.dd, e.doj.mm, e.doj.yyyy);
    return 0;
}
