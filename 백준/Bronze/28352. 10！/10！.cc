#include <stdio.h>

int main(void) {
    long long n;
    
    scanf("%lld", &n);

    long long fact = 1;
    
    for (long long i = 1; i <= n; i++) {
        fact *= i;
    }

    long long week = 7LL * 24 * 60 * 60;
    
    long long result = fact / week;

    printf("%lld", result);
    return 0;
}