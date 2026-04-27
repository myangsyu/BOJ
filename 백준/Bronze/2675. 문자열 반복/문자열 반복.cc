#include <stdio.h>
int main(void) 
{
    int a, b;
    char c[21];

    scanf("%d", &a);
    for(int i = 0; i < a; i++) {
        scanf("%d %s", &b, c);
        for (int j = 0; c[j] != '\0'; j++) {
            for (int k = 0; k < b; k++) {
                printf("%c", c[j]);
            }
        }
        printf("\n");
    }
    return 0;
}