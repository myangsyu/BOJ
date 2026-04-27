#include<stdio.h>

int n;
int visited[101];
int list[101][101];
int count = 0;
int connect;

void dfs(int y) {
    visited[y] = 1;

    for(int i = 1; i <= n; i++) {
        if (list[y][i] == 1 && visited[i] == 0) {
            count++;

            dfs(i);
        }
    }
}

int main() {
    // 코드 작성
    int x, y;

    scanf("%d", &n);
    scanf("%d", &connect);

    for(int i = 0; i < connect; i++) {
        scanf("%d %d", &x, &y);
        
        list[x][y] = 1;
        list[y][x] = 1;
    }

    dfs(1);
    printf("%d\n", count);


    return 0;
}