#include <stdio.h>

int main(void) {
    char s[10];
    scanf("%s", s);
    
    if (s[0] == 'N')
        printf("North London Collegiate School\n");
    else if (s[0] == 'B')
        printf("Branksome Hall Asia\n");
    else if (s[0] == 'K')
        printf("Korea International School\n");
    else if (s[0] == 'S')
        printf("St. Johnsbury Academy\n");
    
    return 0;
}