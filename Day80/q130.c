#include <stdio.h>

int main() {
    int count;
    scanf("%d", &count);

    FILE *f = fopen("students.txt", "w");
    if (f == NULL) return 1;

    char name[50];
    int roll, marks;
    for (int i = 0; i < count; i++) {
        scanf("%s %d %d", name, &roll, &marks);
        fprintf(f, "%s %d %d\n", name, roll, marks);
    }
    fclose(f);

    f = fopen("students.txt", "r");
    if (f == NULL) return 1;

    while (fscanf(f, "%s %d %d", name, &roll, &marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %d\n", name, roll, marks);
    }
    fclose(f);
    return 0;
}
