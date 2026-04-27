#include<stdio.h>

int main() {
    // 코드 작성

    int x;
    int sum = 64;
    int count = 0;

    scanf("%d", &x);

    while (x > 0) {
        if (x % 2 == 1) {
            count++;
        }
        x /= 2;
    }

    printf("%d\n", count);

    return 0;
}