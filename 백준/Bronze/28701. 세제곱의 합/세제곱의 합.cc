#include <stdio.h>

int main(void)
{
    long long n;
    if (scanf("%lld", &n) != 1) return 0;

    long long s = n * (n + 1) / 2;
    long long s2 = s * s;

    printf("%lld\n", s);
    printf("%lld\n", s2);
    printf("%lld\n", s2);

    return 0;
}
