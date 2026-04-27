#include<stdio.h>

int main() {
    // 코드 작성
    
    int k;
    int num[100001] = {0};
    long long sum = 0;
    int top = 0;
    int x;

    scanf("%d", &k);


    for (int i = 0; i < k; i++) {
        scanf("%d", &x);

        if (x == 0) {
            top--;
        } else {
            num[top] = x;
            top++;
        }
    }

    for (int i = 0; i < top; i++) {
        sum += num[i];
    }

    printf("%lld\n", sum);

    return 0;
}