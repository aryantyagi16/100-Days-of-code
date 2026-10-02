#include <stdio.h>

int main() {
    int dd, mm, yyyy;
    const char *mNames[] = {
        "Jan", "Feb", "Mar", "Apr", "May", "Jun",
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
    };

    scanf("%d/%d/%d", &dd, &mm, &yyyy);
    if (mm >= 1 && mm <= 12) {
        printf("%02d-%s-%04d\n", dd, mNames[mm - 1], yyyy);
    }
    return 0;
}
