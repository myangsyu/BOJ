#include <stdio.h>
int main(void)
{
    long a, b;
    
    scanf("%ld", &a);
    scanf("%ld", &b);
    
    printf("%ld\n", (a + b) * (a - b));
    
    return 0;
}