#include<stdio.h>

int main() {
    // 코드 작성

    int n, m;

    scanf("%d %d", &n, &m);
    int array[n][m];

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            scanf("%d", &array[i][j]);
        }
    }

    int k;

    scanf("%d", &k);

    while(k--) {
        int i, j, x, y;

        scanf("%d %d %d %d", &i, &j, &x, &y);

        int sum = 0;

        for (int a = i-1; a <= x-1; a++) {
            for (int b = j-1; b <= y-1; b++) {
                
                sum += array[a][b];
            }
        }

        printf("%d\n", sum);
    }

    return 0;
}