#include <stdio.h>

int main() {

    char a, plus, b, equal, c;

    
    scanf("%c %c %c %c %c", &a, &plus, &b, &equal, &c);

    int num1 = a - '0';
    int num2 = b - '0';
    int num3 = c - '0';

    if (num1 + num2 == num3) {
        printf("YES\n");

    } else {
        printf("NO\n");

    }

    return 0;

}