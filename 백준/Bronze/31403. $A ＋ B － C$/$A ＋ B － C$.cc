#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    // 1. 변수 선언
    int a, b, c;
    char str_a[5], str_b[5]; // 입력 A, B는 1000 이하이므로 4자리 + 널 문자 고려
    char combined_str[10]; // 두 문자열을 합칠 공간

    // 2. 입력 받기
    scanf("%d %d %d", &a, &b, &c);

    // 3. 첫 번째 연산: 숫자 계산
    int result1 = a + b - c;
    printf("%d\n", result1);

    // 4. 두 번째 연산: 문자열 처리
    // 정수를 문자열로 변환
    sprintf(str_a, "%d", a);
    sprintf(str_b, "%d", b);

    // 두 문자열을 하나로 합치기
    strcpy(combined_str, str_a); // combined_str에 str_a 복사
    strcat(combined_str, str_b); // combined_str 뒤에 str_b 이어붙이기

    // 합쳐진 문자열을 다시 정수로 변환하고 C를 빼기
    int combined_num = atoi(combined_str);
    int result2 = combined_num - c;
    printf("%d\n", result2);

    return 0;
}