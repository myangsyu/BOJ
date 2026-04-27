#include<stdio.h>

int main() {
    // 코드 작성

    int n, w, h;
    int len;
    
    scanf("%d %d %d", &n, &w, &h);

    for (int i = 0 ; i < n; i++) {
        scanf("%d", &len);

        if (len <= w || len <= h || len * len <= w * w + h * h) {
            printf("DA\n");
        } else {
            printf("NE\n");
        }
    }
    return 0;
}