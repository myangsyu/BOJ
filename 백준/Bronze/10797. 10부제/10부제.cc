#include<stdio.h>

int main() {
    // 코드 작성

    int date;
    int car[5];
    int count = 0;

    scanf("%d", &date);

    for(int i = 0; i < 5; i++) {
        scanf("%d", &car[i]);
        if (date == car[i]) {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}