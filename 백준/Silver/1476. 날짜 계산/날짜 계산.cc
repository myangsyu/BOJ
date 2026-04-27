#include <stdio.h>

int main() {
    int e, s, m;
    int year = 1;

    scanf("%d %d %d", &e, &s, &m);

    while (1) {
        if ((year - e) % 15 == 0 && (year - s) % 28 == 0 && (year - m) % 19 == 0) {
            break;
        }
        
        year++;
    }

    printf("%d\n", year);
    return 0;
}