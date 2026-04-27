#include <stdio.h>
#include <math.h> // pow 함수 사용을 위해 포함

// 각 종목의 상수를 구조체로 관리하면 편리합니다.
typedef struct {
    double a, b, c;
    int is_track; // 1이면 트랙(B-P), 0이면 필드(P-B)
} Event;

void solve() {
    // 종목별 데이터 설정 (문제의 표 순서대로)
    Event events[7] = {
        {9.23076, 26.7, 1.835, 1},   // 100m hurdles
        {1.84523, 75, 1.348, 0},     // High jump
        {56.0211, 1.5, 1.05, 0},     // Shot put
        {4.99087, 42.5, 1.81, 1},    // 200m run
        {0.188807, 210, 1.41, 0},    // Long jump
        {15.9803, 3.8, 1.04, 0},     // Javelin throw
        {0.11193, 254, 1.88, 1}      // 800m run
    };

    double p[7];
    int total_score = 0;

    // 7개 종목 성적 입력
    for (int i = 0; i < 7; i++) {
        scanf("%lf", &p[i]);
    }

    // 점수 계산 루프
    for (int i = 0; i < 7; i++) {
        double score = 0;
        if (events[i].is_track) {
            // 트랙 종목 공식: A * (B - P)^C
            score = events[i].a * pow((events[i].b - p[i]), events[i].c);
        } else {
            // 필드 종목 공식: A * (P - B)^C
            score = events[i].a * pow((p[i] - events[i].b), events[i].c);
        }
        // 계산된 점수를 정수형으로 변환(버림)하여 합산
        total_score += (int)score;
    }

    printf("%d\n", total_score);
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        solve();
    }

    return 0;
}
