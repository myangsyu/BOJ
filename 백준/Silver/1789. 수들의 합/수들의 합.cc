#include <stdio.h>

int main(void)
{
    long long s;
    scanf("%lld", &s);

    long long left = 1, right = 2000000000LL;
    long long answer = 0;

    while (left <= right) {
        long long mid = (left + right) / 2;
        long long sum = mid * (mid + 1) / 2;

        if (sum <= s) {
            answer = mid;
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    printf("%lld\n", answer);
    return 0;
}
