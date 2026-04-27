#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    
    int sum = 0;

    for (int i = 0; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            sum += (i + j);
        }
    }

    printf("%d\n", sum);

    return 0;
}