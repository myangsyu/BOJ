// "Case #x: A + B = C" 형식으로 출력한다. x는 테스트 케이스 번호이고 1부터 시작하며, C는 A+B이다.
#include <stdio.h>
int main(void)
{
    int x;
    scanf("%d", &x);
    int a, b;
    for(int i = 1; i <= x; i++) {
        scanf("%d %d", &a, &b);
        printf("Case #%d: %d + %d = %d\n", i, a, b, a + b);
    }
    return 0;
}