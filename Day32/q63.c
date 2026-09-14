#include <stdio.h>

int main() {
    int n1, n2, first[100], second[100], both[200];
    scanf("%d", &n1);
    for (int i = 0; i < n1; i++) scanf("%d", &first[i]);

    scanf("%d", &n2);
    for (int i = 0; i < n2; i++) scanf("%d", &second[i]);

    int idx = 0;
    for (int i = 0; i < n1; i++) both[idx++] = first[i];
    for (int i = 0; i < n2; i++) both[idx++] = second[i];

    for (int i = 0; i < idx; i++) {
        printf("%d", both[i]);
        if (i < idx - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
