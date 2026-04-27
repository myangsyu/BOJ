#include <stdio.h>
int main(void)
{
    char num[1001];
    int i;
    
    scanf("%s", num);
    scanf("%d", &i);
    
    printf("%c", num[i - 1]);
    
    return 0;
}