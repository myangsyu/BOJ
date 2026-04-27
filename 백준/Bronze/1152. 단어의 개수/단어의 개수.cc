#include <stdio.h>

int main(void)
{
    char str[1000001];
    int word = 0;
    int i = 0;
    
    fgets(str, sizeof(str), stdin);
    
    while (str[i] != '\0') {
        if (str[i] == ' ' && str[i + 1] != ' ' && str[i + 1] != '\0' && str[i + 1] != '\n') {
            word++;
        }
        i++;
    }
    
    if (str[0] != ' ' && str[0] != '\n') {
        word++;
    }
    printf("%d\n", word);
    return 0;
}