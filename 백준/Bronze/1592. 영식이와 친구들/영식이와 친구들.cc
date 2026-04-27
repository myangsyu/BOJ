#include<stdio.h>

int main() {
    // 코드 작성

    int n, m, l;
    
    scanf("%d %d %d", &n, &m, &l);

    int count[51] = {0};
    int index = 0;
    int ball = 0;

    count[index] = 1;

    while (count[index] < m) {
        if (count[index] % 2 != 0) {
            index = (index + l) % n;
        } else {
            index = (index - l + n) % n;
        }

        count[index]++;
        ball++;
    }

    printf("%d\n", ball);

    return 0;
}