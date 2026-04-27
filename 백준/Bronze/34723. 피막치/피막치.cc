#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int P, M, C;
    int x;
    int result;
    int temp;
    int min = 2147483647;

    scanf("%d %d %d", &P, &M, &C);
    scanf("%d", &x);

    for (int p = 1; p <= P; p++) {
        for (int m = 1; m <= M; m++) {
            for (int c = 1; c <= C; c++) {
                
                result = (p + m) * (m + c);

                temp = abs(result - x);

                if (temp < min) {
                    min = temp;
                }
            }
        }
    }
    printf("%d\n", min);

    return 0;
}