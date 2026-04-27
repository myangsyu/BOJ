#include <stdio.h>

int n, m;
int arr[101][101];
int dr[4] = {1, 0, -1, 0};
int dc[4] = {0, 1, 0, -1};
int visited[101][101];

typedef struct {
    int r, c;
} queue;

queue q[10001];

int front = 0;
int rear = 0;

void bfs(int r, int c) {
    
    q[rear].r = r;
    q[rear].c = c;
    
    rear++;
    visited[r][c] = 1;
    
    
    
    while(front < rear) { // 큐가 빌 때까지..
        queue cur = q[front++]; // 지금의 위치

        for(int i = 0; i < 4; ++i) {
            int nr = cur.r + dr[i];
            int nc = cur.c + dc[i];

            if (nr >= 0 && nr < n && nc >= 0 && nc < m) {
                if (arr[nr][nc] == 1 && visited[nr][nc] == 0) {
                    visited[nr][nc] = visited[cur.r][cur.c] + 1;
                    
                    q[rear].r = nr;
                    q[rear].c = nc;
                    
                    rear++;
                }
            }
        }
    }
    
}

int main() {
    scanf("%d %d", &n, &m);
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            scanf("%1d", &arr[i][j]);
        }
    }

    bfs(0, 0);
    
    printf("%d\n", visited[n-1][m-1]);
    
    return 0;
}