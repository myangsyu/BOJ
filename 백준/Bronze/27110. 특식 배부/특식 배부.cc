#include<stdio.h>

int main() {
    // 코드 작성
    int n, a, b, c;
    int max = 0;

    scanf("%d", &n);
    scanf("%d %d %d", &a, &b, &c);

    if (a > n) {
        max += n;
    } else max += a;

    if (b > n) {
        max += n;
    } else max += b;

    if (c > n) {
        max += n;
    } else max += c;

    printf("%d\n", max);
    
    return 0;
}