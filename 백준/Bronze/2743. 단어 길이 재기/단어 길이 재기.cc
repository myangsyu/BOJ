#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[101];
    scanf("%s", str);
    printf("%lu\n", strlen(str));
    return 0;
}