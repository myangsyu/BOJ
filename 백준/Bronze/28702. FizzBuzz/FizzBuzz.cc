#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void) {
    // 코드 작성
    char s1[8], s2[8], s3[8];
    int num;

    scanf("%s", s1);
    scanf("%s", s2);
    scanf("%s", s3);

    if (s3[0] >= '0' && s3[0] <= '9') {
        num = atoi(s3);
    } else if (s2[0] >= '0' && s2[0] <= '9') {
        num = atoi(s2) + 1;
    } else {
        num = atoi(s1) + 2;
    }
    
    num++;

    if (num % 3 == 0 &&  num % 5 == 0) {
        printf("FizzBuzz\n");
    } else if (num % 3 == 0 && num % 5 != 0) {
        printf("Fizz\n");
    } else if (num % 3 != 0 && num % 5 == 0) {
        printf("Buzz\n");
    } else {
        printf("%d\n", num);
    }
    
    return 0;
}