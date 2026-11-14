#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    int n;
    struct Student arr[50];
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", arr[i].name, &arr[i].roll_no, &arr[i].marks);
    }

    int idx = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i].marks > arr[idx].marks) idx = i;
    }

    printf("Topper: %s (Marks: %d)\n", arr[idx].name, arr[idx].marks);
    return 0;
}
