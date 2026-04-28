#include <stdio.h>

int main() {
    int a, b;
    int burger_a, burger_b;

    scanf("%d %d", &a, &b);

    burger_a = a / 2;
    burger_b = b;

    if (burger_a < burger_b) {
        printf("%d\n", burger_a);
    } else {
        printf("%d\n", burger_b);
    }

    return 0;
}