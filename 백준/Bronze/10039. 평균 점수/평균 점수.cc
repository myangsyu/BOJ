#include<stdio.h>

int main() {
    // 코드 작성
    int score[5];
    int avg = 0;

    for (int i = 0; i < 5; i++) {
        scanf("%d", &score[i]);
        if (score[i] < 40) {
            score[i] = 40;
        }
    }

    avg = (score[1]+score[2]+score[3]+score[4]+score[0]) / 5;
 
    printf("%d", avg);

    return 0;
}