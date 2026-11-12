#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    struct Student st;
    scanf("%s %d %d", st.name, &st.roll_no, &st.marks);

    printf("Name: %s | Roll: %d | Marks: %d\n", st.name, st.roll_no, st.marks);
    return 0;
}
