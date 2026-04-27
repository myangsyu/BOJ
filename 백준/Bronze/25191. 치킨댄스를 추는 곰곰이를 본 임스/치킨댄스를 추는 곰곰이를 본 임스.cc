#include <stdio.h>

int main() {
    int n;
    int a, b;    
    int drink_max; 


    scanf("%d", &n);
    scanf("%d %d", &a, &b);

    drink_max = (a / 2) + b;

    if (n < drink_max) {
        printf("%d\n", n);
    } else {
        printf("%d\n", drink_max);
    }

    return 0;
}
