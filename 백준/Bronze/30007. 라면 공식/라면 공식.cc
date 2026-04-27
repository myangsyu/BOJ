#include <stdio.h>

int main(void) {

    int N;

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {

        int A, B, X;
        scanf("%d %d %d", &A, &B, &X);

        int W = A * (X - 1) + B;
        printf("%d\n", W);

    }

    return 0;

}