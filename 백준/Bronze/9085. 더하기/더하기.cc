#include <stdio.h>

int main(void)
{
    int t, n, a, sum;
    char c;
    
    // 테스트 케이스 수 입력
    scanf("%d", &t);
    
    while (t--) {
        // 정수의 개수 입력
        scanf("%d", &n);
        sum = 0;
        
        // 한 줄로 모든 정수 입력
        while (n--) {
            scanf("%d", &a);
            sum += a;
        }
        
        // 합 출력
        printf("%d\n", sum);
    }
    
    return 0;
}
