#include <stdio.h>
int main(void)
{
    int num[10];
    int r[42] = {0};
    int count = 0;
    
    for (int i = 0; i < 10; i++) {
        scanf("%d", &num[i]);
        int mod = num[i] % 42;
        r[mod] = 1;
    }
    
    for (int i = 0; i < 42; i++) {
        if (r[i] == 1) {
            count++;
        }
    }
    printf("%d", count);
    
    return 0;
}