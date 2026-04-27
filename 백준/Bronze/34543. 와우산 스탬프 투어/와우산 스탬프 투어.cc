#include<stdio.h>

int main() {
    // 코드 작성
    int n, w;
    int score = 0;

    scanf("%d", &n);
    scanf("%d", &w);

    score = n * 10;

    if (n >= 3) {
        score += 20;
    }
    
    if (n == 5) {
        score += 50;
    }

    if (w > 1000) {
        score -= 15;
    }

    if (score < 0) {
        score = 0;
    }

    printf("%d", score);


    return 0;
}