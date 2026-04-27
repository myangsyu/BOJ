#include <stdio.h>
int main(void)
{
    int num, i, a, b;
    scanf("%d", &num);
    for(int i = 1; i <= num; i++) {
        scanf("%d %d", &a, &b);
        printf("%d\n", a + b);
    }
    return 0;
}