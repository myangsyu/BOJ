#include <stdio.h>

int main() {
    int month, day;

    if (scanf("%d %d", &month, &day) != 2) {
        return 0;
    }

    if (month < 2) {
        printf("Before\n");
    } else if (month > 2) {
        printf("After\n");
    } else {
        if (day < 18) {
            printf("Before\n");
        } else if (day > 18) {
            printf("After\n");
        } else {
            printf("Special\n");
        }
    }

    return 0;
}