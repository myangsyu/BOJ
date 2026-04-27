#include<stdio.h>

int main() {
    // 코드 작성

    int t, a, b;

    scanf("%d", &t);

    for (int i = 0; i < t; i++) {
        int result = 1;

        scanf("%d %d", &a, &b);

        int re = b % 4;
        if (re == 0) {
            re = 4;
        }
        
        for (int j = 0; j < re; j++) {
            result = (result * a) % 10;   
        }
    
        if (result == 0) {
            printf("10\n");
        } else {
            printf("%d\n", result);
        }
    }

    return 0;
}