#include <stdio.h>
int main(void)
{
    char str[60];
    int a;
    
    scanf("%d", &a);
    getchar();
    
    for (int i = 1; i <= a; i++) {
        fgets(str, sizeof(str), stdin);
        printf("%d. %s", i, str);
    }
    return 0;
    
}