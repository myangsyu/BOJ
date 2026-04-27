#include<stdio.h>

int paper[128][128];
int white = 0;
int blue = 0;

int check(int r, int c, int n) {

    int color = paper[r][c];

    for (int i = r; i < r + n; i++) {

        for (int j = c; j < c + n; j++) {
            if (paper[i][j] != color) {
                return 0;
            }
        }
    }
    return 1;
}

void solve(int r, int c, int n) {
    if (check(r, c, n) == 1) {

        if (paper[r][c] == 0) {
            white++;

        } else {
            blue++;
        }
        
        return;
    }

    solve(r, c, n/2);
    solve(r, c + n/2, n/2);
    solve(r + n/2, c, n/2);
    solve(r + n/2, c + n/2, n/2);
}

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            
            scanf("%d", &paper[i][j]);
        }
    }

    solve(0, 0, n);

    printf("%d\n%d\n", white, blue);

    return 0;
}