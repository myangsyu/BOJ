#include <stdio.h>

int main() {
    int n, x;
    int a[100000];
    long long min_price = -1;

    scanf("%d %d", &n, &x);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        long long current_sum = (long long)a[i] + a[i + 1];

        if (min_price == -1 || current_sum < min_price) {
            min_price = current_sum;
        }
    }

    printf("%lld\n", min_price * x);

    return 0;
}