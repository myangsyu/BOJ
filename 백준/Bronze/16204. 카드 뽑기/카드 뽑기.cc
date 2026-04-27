#include <stdio.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))

int main() {
    int N, M, K;
    scanf("%d %d %d", &N, &M, &K);

    int result = min(M, K) + min(N - M, N - K);

    printf("%d\n", result);

    return 0;
}