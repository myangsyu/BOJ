#include<stdio.h>

int main() {
    // 코드 작성
    int a, b, c, d, e, f;
    int min;
    int sum = 0;

    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);
    scanf("%d", &d);
    scanf("%d", &e);
    scanf("%d", &f);
    
    min = a;
    if (min > b) {
        min = b;
    }
    if (min > c) {
        min = c;
    }
    if (min > d) {
        min = d;
    }

    sum = a + b + c + d - min;

    if (e > f) {
        printf("%d\n", sum + e);
    } else {
        printf("%d\n", sum + f);
    }

    return 0;
}