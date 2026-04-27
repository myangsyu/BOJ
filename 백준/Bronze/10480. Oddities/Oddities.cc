#include<stdio.h>

int main() {
    // 코드 작성

    int a, x;

    scanf("%d", &a);

    for (int i = 0; i < a; i++) {
        scanf("%d", &x);
        if (x % 2 == 0) {
            printf("%d is even\n", x);
        } else {
            printf("%d is odd\n", x);
        }
    }
    
    return 0;
}