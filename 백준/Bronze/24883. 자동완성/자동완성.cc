#include<stdio.h>

int main() {
    // 코드 작성
    char a;

    scanf("%c", &a);

    if (a == 'n' || a == 'N') {
        printf("Naver D2\n");
    } else {
        printf("Naver Whale\n");
    }

    return 0;
}