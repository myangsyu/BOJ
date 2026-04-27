#include<stdio.h>

int main() {
    // 코드 작성
    int n, m;
    int arr[101] = {0};

    int result = 0;

    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n - 2; i++) {
        for (int j = i + 1; j < n - 1; j++) {
            for (int k = j + 1; k < n; k++) {
                int sum = arr[i] + arr[j] + arr[k];
                if (sum <= m && sum > result) {
                    result = sum;
                }

            }
        }
    }
    printf("%d\n", result);
    return 0;
}