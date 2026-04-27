#include<stdio.h>

int main() {

    int n, k;
    int x[1000];

    scanf("%d %d", &n, &k);

    for (int i = 0; i < n; i++) {
        x[i] = i + 1;
    }

    int index = 0;
    int count = 0;
    int rm = 0;

    printf("<");

    while (rm < n) {

        if (x[index] != 0) {
            count++;
        }

        if (count == k) {
            printf("%d", x[index]);
            x[index] = 0;
            rm++;
            count = 0;

            if (rm != n) {
                printf(", ");
            }
        }

        index = (index + 1) % n;
    }

    printf(">\n");

    return 0;
}
