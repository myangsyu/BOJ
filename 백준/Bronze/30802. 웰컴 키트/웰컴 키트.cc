#include <stdio.h>
int main(void)
{
    int n, t, p;
    int size[6];
    int total = 0;
    
    scanf("%d", &n);
    
    for (int i = 0; i < 6; i++) {
        scanf("%d", &size[i]);
    }
    
    scanf("%d %d", &t, &p);
    
    for (int i = 0; i < 6; i++) {
        total += (size[i] + t - 1) / t;
    }
    
    int set = n / p;
    int left = n % p;
    
    printf("%d\n", total);
    printf("%d %d\n", set, left);
    
    return 0;
}