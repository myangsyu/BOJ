#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int num = 666;
    int count = 0;

    while (1) {
        int temp = num;
        int is_six_six_six = 0;

        while (temp >= 666) {
            if (temp % 1000 == 666) { 
                is_six_six_six = 1;
                break;
            }
            temp /= 10;
        }

        if (is_six_six_six) {
            count++;
        }

        if (count == n) {
            printf("%d\n", num);
            break;
        }

        num++;
    }

    return 0;
}