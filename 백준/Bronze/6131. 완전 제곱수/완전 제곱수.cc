#include<stdio.h>

int main() {
    // 코드 작성
    int a, b, n;
    int count = 0;

    scanf("%d", &n);

    for (a = 1; a <= 500; a++) {
        for (b = 1; b < a; b++) {
            if (a * a ==  b * b + n) {
                count++;
            }
        }
    }

    printf("%d", count);
    
    return 0;
}