#include <stdio.h>
int main(void)
{
    int t1, t2, a, b, c;
    int time = 0;
    
    scanf("%d", &t1);
    scanf("%d", &t2);
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);
    
    if (t1 < 0) {
        time += (-t1) * a;
        time += b;
        time += t2 * c;
    } else if (t1 == 0) {
        time += b;
        time += t2 * c;
    } else {
        time += (t2 - t1) * c;
    }
    
    printf("%d\n", time);
    return 0;
}