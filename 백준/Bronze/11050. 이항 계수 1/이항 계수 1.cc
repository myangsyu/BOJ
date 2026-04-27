#include <stdio.h>
int main(void)
{
    int n, k;
    int result = 1;
    
    scanf("%d %d", &n, &k);
    
    for (int i = 1; i <= k; i++) {
        result = result * (n - i + 1) / i;
    }
    
    printf("%d\n", result);
    return 0;
    
}