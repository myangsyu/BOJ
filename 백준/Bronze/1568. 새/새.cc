#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1) return 0;

    int time = 0;
    int K = 1;

    while (N > 0) {
        if (N < K) {
            K = 1;
        }

        N -= K;
        
        K++;
        

        time++;
    }

    printf("%d\n", time);

    return 0;
}