#include<stdio.h>

int main() {
    // 코드 작성

    char num[100000];

    while(1) {
        scanf("%s", num);

        if (num[0] == '0') {
            break;
        }

        int len = 0;
        while (num[len] != '\0') {
            len++;
        }

        int palindrome = 1;

        for (int i = 0; i < len/2; i++) {
            if (num[i] != num[len - 1 - i]) {
                palindrome = 0;
                break;
            }
        }
        
        if(palindrome) {
            printf("yes\n");
        } else {
            printf("no\n");
        }
    }

    return 0;
}