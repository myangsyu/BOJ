#include<stdio.h>

int main() {
    // 코드 작성

    int a, b;
    int max, min;
    int temp;
    int A, B;


    scanf("%d %d", &a, &b);
    A = a;
    B = b;

    while(b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }

    max = a;
    min = A * B / max;
    
    
    printf("%d\n", max);
    printf("%d\n", min);
    return 0;
}