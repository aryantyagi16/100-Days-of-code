#include <stdio.h>

int main() {
    int lateDays, totalFine = 0;
    scanf("%d", &lateDays);

    if (lateDays > 30) {
        printf("Membership Cancelled\n");
    } else {
        if (lateDays <= 5) {
            totalFine = lateDays * 2;
        } else if (lateDays <= 10) {
            totalFine = 10 + (lateDays - 5) * 4;
        } else {
            totalFine = 30 + (lateDays - 10) * 6;
        }
        printf("Fine ₹%d\n", totalFine);
    }
    return 0;
}
