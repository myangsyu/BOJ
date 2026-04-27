#include <stdio.h>
int main(void)
{
    long long a, b;
    long long sum = 0;
    
    scanf("%lld %lld", &a, &b);
    
    if (a > b) {
        long long temp = a;
        a = b;
        b = temp;
    }
    
    sum = (a + b) * (b - a + 1)/2;
    
    printf("%lld", sum);
    return 0;
    
}