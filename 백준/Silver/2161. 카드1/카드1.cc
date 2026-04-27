#include<stdio.h>

int main() {
    // 코드 작성
    int n;
    int card[2000] = {0};

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        card[i] = i + 1;
    }

    int front = 0;
    int put = n;

    while (front < put) {
        printf("%d ", card[front]);
        front++;

        if(front >= put) {
            break;
        }

        card[put] = card[front];
        front++;
        put++;
    }

    return 0;
}