#include <stdio.h>
int main(void)
{
    int w, h;
    float s;
    
    scanf("%d %d", &w, &h);
     s = 0.5 * w * h;
    printf("%.1f", s);
    
    return 0;
}