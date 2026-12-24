import sys
input = sys.stdin.readline

dp = [[0] * 30 for _ in range(30)]
for i in range(30):
    dp[i][0] = 1
    for j in range(1, i + 1):
        dp[i][j] = dp[i-1][j-1] + dp[i-1][j]

T = int(input())
for _ in range(T):
    n, m = map(int, input().split())
    print(dp[m][n])