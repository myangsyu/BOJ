#include <stdio.h>

int main() {
    int x, y;

    if (scanf("%d %d", &x, &y) != 2) {
        return 0;
    }

    if (y < x) {
        printf("%d\n", x + y);
    } else {
        printf("%d\n", y - x);
    }

    return 0;
}