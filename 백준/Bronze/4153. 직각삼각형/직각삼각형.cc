#include <stdio.h>
int main(void)
{
    int a, b, c;
    
    while(1) {
        scanf("%d %d %d", &a, &b, &c);
        if ( a == 0 && b == 0 && c == 0) {
            break;
        } 
        
        if (a > b) {
            int t = a;
            a = b;
            b = t;
        }
        
        if (b > c) {
            int t = b;
            b = c;
            c = t;
        }
        
        if (a > c) {
            int t = a;
            a = b;
            b = t;
        }
        
        if (a * a + b * b == c * c) {
            printf("right\n");
        } else {
            printf("wrong\n");
        }
    }
    return 0;
}