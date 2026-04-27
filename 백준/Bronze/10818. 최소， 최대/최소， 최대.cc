#include <stdio.h>
int main(void)
{
    int n, a;
    int min = 1000000;
    int max = -1000000;
    
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a);
        if (a < min) min = a;
        if (a > max) max = a;
    }
    
    printf("%d %d\n", min, max);
    return 0;
}