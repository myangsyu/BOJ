#include <stdio.h>

int Rev(int n) {
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev;
}

int main() {
    int x, y;
    int sum;

    scanf("%d %d", &x, &y);

    sum = Rev(x) + Rev(y);
    printf("%d\n", Rev(sum));

    return 0;
}