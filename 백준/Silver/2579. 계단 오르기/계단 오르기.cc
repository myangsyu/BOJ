#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}


int main() {
    int n;
    int stair[301] = {0};
    int dp[301] = {0};

    scanf("%d", &n);
    
    for (int i = 1; i <= n; i++) {
        scanf("%d", &stair[i]);
    }
    

    dp[1] = stair[1];
    dp[2] = stair[1] + stair[2];
    
    dp[3] = max(stair[3] + stair[2], stair[3] + dp[1]);

    for (int i = 4; i <= n; i++) {
        dp[i] = max(stair[i] + stair[i-1] + dp[i-3], stair[i] + dp[i-2]);
    }

    
    printf("%d\n", dp[n]);

    return 0;
}