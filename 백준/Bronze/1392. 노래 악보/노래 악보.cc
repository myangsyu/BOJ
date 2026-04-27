#include<stdio.h>

int main() {
    // 코드 작성

    int n, q;
    int num[100];
    int qs[1000];
    int sum[100];


    scanf("%d %d", &n, &q);

    for (int i = 0; i < n; i++) {
        scanf("%d", &num[i]);
    }

    sum[0] = num[0];

    for (int i = 1; i < n; i++) {
        sum[i] = sum[i - 1] + num[i];
    }

    for (int i = 0; i < q; i++) {
        int x;
        scanf("%d", &x);

        for (int j = 0; j < n; j++) {
            if (x < sum[j]) {
                printf("%d\n", j + 1);
                break;
            }
        }
    }

    return 0;
}