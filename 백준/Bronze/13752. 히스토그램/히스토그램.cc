#include<stdio.h>

int main() {
    // 코드 작성

    int n, k;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &k);

        for (int j = 0; j < k; j++) {
            printf("=");
        }

        printf("\n");
    }
    
    return 0;
}