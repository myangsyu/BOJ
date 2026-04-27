#include<stdio.h>

int main() {
    // 코드 작성
    int f;
    long long n;

    scanf("%lld %d", &n, &f);

    n = (n / 100) * 100;

    for(int i = 0; i < 100; i++) {

        if((n + i) % f == 0) {
            printf("%02d\n", i);

            break;
        }
    }

    return 0;
}