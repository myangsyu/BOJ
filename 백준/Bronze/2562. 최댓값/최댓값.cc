#include <stdio.h>
int main(void)
{
    int a, max, index;
    max = 0;
    index = 0;
    
    for (int i = 0; i < 9; i++) {
        scanf("%d", &a);
        if (max < a) {
            max = a;
            index = i + 1;
        }
    }
    
    printf("%d\n", max);
    printf("%d\n", index);
    return 0;
}