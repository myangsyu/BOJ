#include <stdio.h>
int main(void)
{
    int x, y, z;
    int u, v, w;
    int total;
    
    scanf("%d %d %d", &x, &y, &z);
    scanf("%d %d %d", &u, &v, &w);
    
    total = ((u/100) * x) + ((v/50) * y) + ((w/20) * z);
    
    printf("%d", total);
    
    return 0;
}