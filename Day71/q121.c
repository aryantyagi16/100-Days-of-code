#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int age;

    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    scanf("%d", &age);

    FILE *f = fopen("info.txt", "w");
    if (f == NULL) {
        printf("Failed to open info.txt\n");
        return 1;
    }

    fprintf(f, "Name: %s\nAge: %d\n", name, age);
    fclose(f);

    printf("File created successfully! Data written to info.txt\n");
    return 0;
}
