#include<stdio.h>

int main() {
    // 코드 작성
    int n, k;
    int count = 0;
    int temp;
    int max = 1;

    scanf("%d", &n);
    scanf("%d", &k);

    for (int i = 1; i <= n; i++) {
        temp = i;

        for (int j = 2; j * j <= temp; j++) {
            while (temp % j == 0) {
                max = j;
                temp /= j;
            }
        }

        if (temp > 1) {
            if (temp > max) {
            max = temp;
            }
        }
    
        if(max <= k) {
            count++;
        }

    }

    printf("%d\n", count);
    return 0;
}