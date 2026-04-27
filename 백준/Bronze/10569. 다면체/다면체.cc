#include <stdio.h>
int main(void)
{
    int t, v, e, m;
    
    scanf("%d", &t);
    
    for (int i = 0; i < t; i++) {
        scanf("%d %d", &v, &e);
        m = 2 - v + e;
        printf("%d\n", m);
    }
    return 0;
}