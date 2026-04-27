#include<stdio.h>

int main() {
    // 코드 작성

    int n;
    int plug;
    int count = 1;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &plug);

        count += plug - 1;
    }

    printf("%d\n", count);
    return 0;
}