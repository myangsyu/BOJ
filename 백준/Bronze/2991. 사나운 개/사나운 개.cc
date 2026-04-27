#include<stdio.h>

int main() {
    // 코드 작성
    int a, b, c, d;
    int arr[3];

    scanf("%d %d %d %d", &a, &b, &c, &d);

    for (int i = 0; i < 3; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 3; i++) {
        int count = 0;
        int time = arr[i];

        int x = time % (a + b);
        if (x <= a && x != 0) {
            count++;
        }
        
        int y = time % (c + d);
        if (y <= c && y != 0) {
            count++;
        }

        printf("%d\n", count);
    }
    

    return 0;
}