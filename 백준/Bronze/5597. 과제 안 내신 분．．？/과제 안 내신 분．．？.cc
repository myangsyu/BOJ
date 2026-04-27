#include <stdio.h>
int main(void)
{
    int n;
    int array[31] = {0};
    
    for (int i = 0; i < 28; i++) {
        scanf("%d", &n);
        array[n] = 1;
    }
    
    for (int i = 1; i <= 30; i++) {
        if (array[i] == 0) {
            printf("%d\n", i);
        }
    }
    
    return 0;
}