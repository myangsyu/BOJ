#include <stdio.h>

int main(void)
{
    char str[101];
    int i = 0;
    
    scanf("%s", str);

    while (str[i] != '\0') {  // 문자열의 끝(널문자)까지
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] += 32;  // 대문자 → 소문자
        } else if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] -= 32;  // 소문자 → 대문자
        }
        i++;
    }

    printf("%s\n", str);
    return 0;
}