#include <stdio.h>
int main(void)
{
    int m, n;
    
    scanf("%d %d", &m, &n);
    if (m == n) {
        printf("1\n");
    } else {
        printf("0\n");
    }
    
    return 0;
}