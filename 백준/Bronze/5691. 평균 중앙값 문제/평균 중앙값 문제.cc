#include<stdio.h>

int main() {
    // 코드 작성
    int a, b, c;
    
    while(1) {
        scanf("%d %d", &a, &b);

        if (a == 0 && b == 0) {
            break;
        }

        c = 2 * a - b;

        printf("%d\n", c);

    }
    return 0;
}