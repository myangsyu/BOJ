#include<stdio.h>

int main() {
    int A, B, C, D;

    scanf("%d %d", &A, &B);
    scanf("%d %d", &C, &D);

    if (A + D < B + C) {
        printf("%d\n", A + D);
    } else {
        printf("%d\n", B + C);
    }

    return 0;
}
