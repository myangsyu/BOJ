#include <stdio.h>
int main(void)
{
    char a[1001], b[1001];
    int A = 0, B = 0;

    scanf("%s", a);
    scanf("%s", b);

    for (int i = 0; a[i] != '\0'; i++)
        A++;
    for (int i = 0; b[i] != '\0'; i++)
        B++;

    if (A >= B){
        printf("go\n");
    }
    else {
        printf("no\n");
    }
    return 0;
}