#include <stdio.h>

int main() {
    int d1, d2;
    double pi = 3.141592;
    double result;

    scanf("%d", &d1);
    scanf("%d", &d2);

    result = (2 * d1) + (2 * pi * d2);

    printf("%.6f", result);

    return 0;
}