#include<stdio.h>

int main() {
    // 코드 작성

    int arr[6];

    for(int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    int n = 1;
    while(1) {
        int count = 0;

        for (int i = 0; i < 5; i++) {
            if (n % arr[i] == 0) {
                count++;
            }
        }

        if (count >= 3) {
            printf("%d\n", n);

            break;
        }
        n++;
    }
    return 0;
}