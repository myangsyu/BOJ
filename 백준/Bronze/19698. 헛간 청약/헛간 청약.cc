#include <stdio.h>
int main(void)
{
    int n, w, h, l;
    int ga, se;
    int total, max;
    
    scanf("%d %d %d %d", &n, &w, &h, &l);
    
    ga = w / l;
    se = h / l;
    
    total = ga * se;
    
    if (total >= n) {
        printf("%d\n", n);
    } else {
        printf("%d\n", total);
    }

    return 0;
}