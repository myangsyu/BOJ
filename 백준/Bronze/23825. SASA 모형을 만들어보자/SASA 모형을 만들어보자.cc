#include<stdio.h>

int main() {
    // 코드 작성

    int n, m;
    int s, a;
    int max;

    scanf("%d %d", &n, &m);
    
    s = n / 2;
    a = m / 2;

    if (s >= a) {
        max = a;
    } else {
        max = s;
    } 

    printf("%d\n", max);
    
    return 0;
}