#include <stdio.h>
int main(void)
{
    long a, b;
    scanf("%ld %ld", &a, &b);
    
    if (a > b) {
        printf("%ld\n", a - b);
    } else {
        printf("%ld\n", b - a);
    }
    
    return 0;
}