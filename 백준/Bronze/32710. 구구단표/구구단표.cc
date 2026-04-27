#include <stdio.h>

int main() {
    int n;

    if (scanf("%d", &n) != 1) return 0;

    for (int i = 2; i <= 9; i++) {

        if (i == n) {
            printf("1\n");
            return 0;
        }

        for (int j = 1; j <= 9; j++) {
            if (j == n) {
                printf("1\n");
                return 0;
            }

            int v = i * j;
            if (v == n) {
                printf("1\n");
                return 0;
            }
        }
    }

    printf("0\n");

    return 0;
}