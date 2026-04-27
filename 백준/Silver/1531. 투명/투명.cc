#include <stdio.h>

int main() {
    int n, m;
    int paper[101][101] = {0, };
    int count = 0;

    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++) {
        int x1, y1, x2, y2;
        
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

        for (int x = x1; x <= x2; x++) {
            for (int y = y1; y <= y2; y++) {
                paper[x][y]++;
            }
        }
    }

    
    for (int i = 1; i <= 100; i++) {
        for (int j = 1; j <= 100; j++) {
            if (paper[i][j] > m) {
                count++;
            }
        }
    }

    printf("%d\n", count);

    return 0;
}