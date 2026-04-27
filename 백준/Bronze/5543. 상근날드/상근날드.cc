#include<stdio.h>

int main() 
{
    int b1, b2, b3;
    int d1, d2;
    int bmin, dmin;

    scanf("%d %d %d", &b1, &b2, &b3);
    scanf("%d %d", &d1, &d2);

    bmin = b1;
    if (b2 < bmin) {
        bmin = b2;
    }
    if (b3 < bmin) {
        bmin = b3;
    }

    dmin = d1;
    if (d2 < dmin) {
        dmin = d2;
    }

    printf("%d\n", bmin + dmin - 50);

    return 0;
}