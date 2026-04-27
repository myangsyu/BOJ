#include<stdio.h>

int main() {
    // 코드 작성

    int n;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i-1; j++) {
            printf(" ");
        }
        for (int j = 0; j < 2*(n-i)+1; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
