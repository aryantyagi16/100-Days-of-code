#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    struct Student list[5];

    for (int i = 0; i < 5; i++) {
        scanf("%s %d %d", list[i].name, &list[i].roll_no, &list[i].marks);
    }

    printf("%-15s %-8s %-6s\n", "Name", "Roll", "Marks");
    for (int i = 0; i < 5; i++) {
        printf("%-15s %-8d %-6d\n", list[i].name, list[i].roll_no, list[i].marks);
    }
    return 0;
}
