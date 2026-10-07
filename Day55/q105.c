#include <stdio.h>

int main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    int cand = a[0], votes = 1;
    for (int i = 1; i < n; i++) {
        if (a[i] == cand) votes++;
        else votes--;

        if (votes == 0) {
            cand = a[i];
            votes = 1;
        }
    }

    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == cand) cnt++;
    }

    printf("%d\n", (cnt > n / 2) ? cand : -1);
    return 0;
}
