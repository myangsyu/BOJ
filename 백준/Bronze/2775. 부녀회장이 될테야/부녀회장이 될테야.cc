#include<stdio.h>

int main() {
    // 코드 작성
    int t, k, n;
    int apt[15][15] = {0};

    scanf("%d", &t);

    for (int i = 1; i <= 14; i++) {
        apt[0][i] = i;
    }

    for (int i = 1; i <= 14; i++) {
        for (int j = 1; j <= 14; j++) {
            apt[i][j] = apt[i][j-1] + apt[i-1][j];
        }
    }

    for(int i = 0; i < t; i++) {
        scanf("%d", &k);
        scanf("%d", &n);
        printf("%d\n", apt[k][n]);
    }

    return 0;
}