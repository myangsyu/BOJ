#include<stdio.h>

int main() {
    // 코드 작성
    int t;
    long long n;

    scanf("%d", &t);

    for (int i = 0; i < t; i++) {
        scanf("%lld", &n);

        long long candy;
        long long sum = 0;
        
        for (int j = 0; j < n; j++) {
            scanf("%lld", &candy);
            sum = (sum + candy) % n;
        }

        if (sum == 0) {
                printf("YES\n");
            } else {
                printf("NO\n");
            }
    }

    return 0;
}