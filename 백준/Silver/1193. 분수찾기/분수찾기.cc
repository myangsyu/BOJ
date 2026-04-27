#include <stdio.h>

int main() {
    long long x;
    scanf("%lld", &x);

    long long line = 1;

    while (x > line) {
        x -= line;
        line++;
    }

    if (line % 2 == 0) {
        printf("%lld/%lld\n", x, line - x + 1);
    } else {
        printf("%lld/%lld\n", line - x + 1, x);
    }

    return 0;
}