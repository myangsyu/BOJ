#include<stdio.h>

int main() {
    // 코드 작성
    int n;
    int s;
    int g[101] = {0};
    int count = 0;


    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &s);

        if (g[s] == 1) {
            count++;
        } else {
            g[s] = 1;
        }
    }

    printf("%d\n", count);

    return 0;
}