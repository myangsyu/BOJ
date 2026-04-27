#include <stdio.h>

int main(void) {

    int n;

    long long result = 1;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {

        result *= i;

    }

    printf("%lld", result);

    return 0;

}