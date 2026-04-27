#include <stdio.h>

int main() {
    int K, N, M;
    
    if (scanf("%d %d %d", &K, &N, &M) != 3) return 0;

    int total = K * N;

    if (total > M) {
        printf("%d\n", total - M);
    } 

    else {
        printf("0\n");
    }

    return 0;
}