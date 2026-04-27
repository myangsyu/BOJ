#include <stdio.h>
int main(void)
{
    int a, b, c;
    int total;
    int count[10] = {0};
    
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);
    
    total = a * b * c;
    
    while (total > 0) {
        int num = total % 10;
        count[num]++;
        total /= 10;
    }
    
    for (int i = 0; i < 10; i++) {
        printf("%d\n", count[i]);
    }
    
    return 0;
}
