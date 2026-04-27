#include <stdio.h>
#include <string.h>

int main(void)
{
    int t;
    char array[1000][101];
    
    scanf("%d", &t);
    
    for (int i = 0; i < t; i++) {
        scanf("%s", array[i]);
    }
    
    for (int i = 0; i < t; i++) {
        int len = strlen(array[i]);
        printf("%c%c\n", array[i][0], array[i][len - 1]);
    }
    
    return 0;
}