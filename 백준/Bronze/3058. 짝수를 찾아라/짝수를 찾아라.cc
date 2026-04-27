#include<stdio.h>

int main() {
    // 코드 작성
    int t;
    int arr[7];
    int min[1000];
    int sum[1000] = {0};

    scanf("%d", &t);

    for (int j = 0; j < t; j++) {
        min[j] = 100;
        
        for (int i = 0; i < 7; i++) {
            scanf("%d", &arr[i]);

            if (arr[i] % 2 == 0) {
                sum[j] += arr[i];
                if (arr[i] < min[j]) {
                    min[j] = arr[i];
                }
            }
        }

        printf("%d %d\n", sum[j], min[j]);
    }


    return 0;
}