#include<stdio.h>

int main() {
    int n;
    int arr[100];
    int count = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        int num = arr[i];

        if (num < 2) {
            continue;
        }

        int prime = 1;
        for (int j = 2; j * j <= num; j++) {
            if (num % j == 0) {
                prime = 0;
                break;
            }
        }

        if (prime) {
            count++;
        } 
    }

    printf("%d\n", count);
    return 0;
}

