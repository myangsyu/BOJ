/* 검증수는 고유번호의 처음 5자리에 들어가는 5개의 숫자를 각각 제곱한 수의 합을 10으로 나눈 나머지이다.
예를 들어 고유번호의 처음 5자리의 숫자들이 04256이면, 
각 숫자를 제곱한 수들의 합 0+16+4+25+36 = 81 을 10으로 나눈 나머지인 1이 검증수이다. */

#include <stdio.h>
int main(void)
{
    int arr[6];
    int sum = 0;
    int num;
    for(int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
        sum += (arr[i] * arr[i]);
    }
    num = sum % 10;
    printf("%d", num);
    return 0;
}