#include<stdio.h>

int main() {
    // 코드 작성
    int l, p;
    int a[10];
    int b[10];

    scanf("%d %d", &l, &p);
    
    for (int i = 0; i < 5; i++) {
        scanf("%d", &a[i]);

        b[i] = a[i] - l * p;
        printf("%d ", b[i]);
    }


    return 0;
}