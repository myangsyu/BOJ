#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    
    double scores[n];  // 점수 배열
    double max = 0;
    double sum = 0;
    
    // 점수 입력 및 최댓값 찾기
    for(int i = 0; i < n; i++) {
        scanf("%lf", &scores[i]);
        if (scores[i] > max) {
            max = scores[i];
        }
    }
    
    // 새로운 점수 합 구하기
    for(int i = 0; i < n; i++) {
        sum += (scores[i] / max) * 100;
    }
    
    // 평균 계산
    printf("%.2f\n", sum / n);
    
    return 0;
}
