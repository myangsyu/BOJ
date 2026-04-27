#include<stdio.h>

int main() {
    // 코드 작성
    int n;
    int a, b;
    int counta = 0;
    int countb = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d %d", &a, &b);

        if (a > b) {
            counta++;
        } else if (a < b) {
            countb++;
        }
    }

    printf("%d %d", counta, countb);

    return 0;
}