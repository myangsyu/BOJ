#include<stdio.h>

int main() {
    // 코드 작성
    int n, a, b;

    scanf("%d %d %d", &n, &a, &b);

    if (b < n) {
        printf("Bus\n");
    } else {
        if (a < b) {
            printf("Bus\n");
        } else if (a == b) {
            printf("Anything\n");
        } else {
            printf("Subway\n");
        }
    }

    return 0;
}