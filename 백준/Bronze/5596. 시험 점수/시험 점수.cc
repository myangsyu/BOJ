#include<stdio.h>

int main() {
    // 코드 작성

    int a, b, c, d, e, f, g, h;

    int S = 0;
    int T = 0;

    scanf("%d %d %d %d", &a, &b, &c, &d);
    scanf("%d %d %d %d", &e, &f, &g, &h);

    S = a + b + c + d;
    T = e + f + g + h;

    if (S >= T) {
        printf("%d", S);
    } else {
        printf("%d", T);
    }
    
    return 0;
}