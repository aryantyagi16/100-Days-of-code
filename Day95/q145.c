#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

struct Student findTop(struct Student list[], int n) {
    struct Student top = list[0];
    for (int i = 1; i < n; i++) {
        if (list[i].marks > top.marks) {
            top = list[i];
        }
    }
    return top;
}

int main() {
    int n;
    struct Student list[50];
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", list[i].name, &list[i].roll_no, &list[i].marks);
    }

    struct Student ans = findTop(list, n);
    printf("Top Student: %s | Roll: %d | Marks: %d\n", ans.name, ans.roll_no, ans.marks);
    return 0;
}
