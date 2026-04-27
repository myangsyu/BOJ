#include<stdio.h>

int main() {
    // 코드 작성
    int t, n, m;
    int doc[100];
    int rank = 0;

    scanf("%d", &t);

    for(int i = 0; i < t; i++) {
        scanf("%d %d", &n, &m);

        for (int j = 0; j < n; j++) {
            scanf("%d", &doc[j]);
        }

        int rank = 0;
        int front = 0;

        while(1) {
            int max = 1;

            for (int i = 0; i < n; i++) {
                if (doc[i] > doc[front]) {
                    max = 0;
                    break;
                }
            }

            if (max) {
                rank++;

                if (front == m) {
                    printf("%d\n", rank);
                    break;
                }

                doc[front] = 0;
            }

            front = (front + 1) % n;
        }
    }

    return 0;
}