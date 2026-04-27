#include <stdio.h>

int main() {
    int y, m, d; // birth year, month, day
    int ty, tm, td; // today year, month, day

    scanf("%d %d %d", &y, &m, &d);
    scanf("%d %d %d", &ty, &tm, &td);

    int man_age = ty - y;
    if (tm < m || (tm == m && td < d)) {
        man_age--;
    }

    int count_age = ty - y + 1;
    int year_age = ty - y;

    printf("%d\n", man_age);
    printf("%d\n", count_age);
    printf("%d\n", year_age);

    return 0;
}
