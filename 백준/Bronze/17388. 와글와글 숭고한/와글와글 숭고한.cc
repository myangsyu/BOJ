#include <stdio.h>

int main() {
    int S, K, H;
    
    scanf("%d %d %d", &S, &K, &H);

    int sum = S + K + H;

    if (sum >= 100) {
        printf("OK\n");
    } else {
        if (S < K && S < H) {
            printf("Soongsil\n");
        } else if (K < S && K < H) {
            printf("Korea\n");
        } else {
            printf("Hanyang\n");
        }
    }

    return 0;
}