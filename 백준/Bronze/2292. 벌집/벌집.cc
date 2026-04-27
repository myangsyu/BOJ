#include<stdio.h>

int main() {
    // 코드 작성
    int n;
    int room = 1;
    int num = 1;

    scanf("%d", &n);

    while (n > num) {
        num += 6 * room;
        room++;
    }

    printf("%d\n", room);

    return 0;
}