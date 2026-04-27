#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[101];
    int alpha[26];
    
    for (int i = 0; i < 26; i++) {
        alpha[i] = -1;
    }
    scanf("%s", s);
    
    for (int i = 0; i < strlen(s); i++) {
        int index = s[i] - 'a';
        if (alpha[index] == -1) {
            alpha[index] = i;
        }
    }
    
    for (int i = 0; i < 26; i++) {
        printf("%d ", alpha[i]);
    }
    return 0;
    
}