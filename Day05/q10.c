#include <stdio.h>

int main() {
    int totalSec;
    scanf("%d", &totalSec);

    int hrs = totalSec / 3600;
    int mins = (totalSec % 3600) / 60;
    int secs = totalSec % 60;

    printf("%d:%d:%d\n", hrs, mins, secs);
    return 0;
}
