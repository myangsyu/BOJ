#include<stdio.h>

int main() {
    // 코드 작성

    int n;
    int result = 0;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 1; i < n; i++) {
        int sum = i;
        int tmp = i;

        while (tmp > 0) {
            sum += tmp % 10;
            tmp /=10;
        }
        
        if (sum == n) {
            result = i;
            break;
        }
    }

    printf("%d\n", result);
        
    return 0;
}