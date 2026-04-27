#include <stdio.h>

int main() {
    long long n, m;
    
    if (scanf("%lld %lld", &n, &m) == EOF) 
        return 0;

    printf("%lld\n", (n * m) / 2);

    return 0;
}