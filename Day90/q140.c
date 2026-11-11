#include <stdio.h>
#include <string.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    char name[50];
    enum Gender g;
};

int main() {
    struct Person p;
    char s[20];
    scanf("%s", s);

    if (strcmp(s, "MALE") == 0) p.g = MALE;
    else if (strcmp(s, "FEMALE") == 0) p.g = FEMALE;
    else p.g = OTHER;

    switch (p.g) {
        case MALE:   printf("Male\n"); break;
        case FEMALE: printf("Female\n"); break;
        case OTHER:  printf("Other\n"); break;
    }
    return 0;
}
