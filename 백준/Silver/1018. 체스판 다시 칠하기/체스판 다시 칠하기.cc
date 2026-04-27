#include <stdio.h>

int main() {
    int n, m;
    char chess[51][51];

    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++) {
        scanf("%s", chess[i]);
    }

    int min = 64;

    for (int i = 0; i <= n - 8; i++) {
        for (int j = 0; j <= m - 8; j++) {
            int count = 0;

            for (int x = i; x < i + 8; x++) {
                for (int y = j; y < j + 8; y++) {
                    
                    if ((x + y) % 2 == 0) {
                        if (chess[x][y] != 'W') count++;
                    } else {
                        if (chess[x][y] != 'B') count++;
                    }
                }
            }

            if (count > 64 - count) {
                count = 64 - count;
            }

            if (count < min) {
                min = count;
            }
        }
    }

    printf("%d\n", min);

    return 0;
}