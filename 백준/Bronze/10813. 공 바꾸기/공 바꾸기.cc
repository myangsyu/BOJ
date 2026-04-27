#include<stdio.h>

int main() {
    int n, m;
    int a, b;
    int bowl[101];
    int temp;

    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++) {
        bowl[i] = i;
    }

    for (int i = 0; i < m; i++) {
        scanf("%d %d", &a, &b);

        temp = bowl[a];
        bowl[a] = bowl[b];
        bowl[b] = temp;
    }

    for (int i = 1; i <= n; i++) {
        printf("%d ", bowl[i]);
    }

    return 0;
}