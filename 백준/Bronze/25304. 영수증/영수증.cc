/* 첫째 줄에는 영수증에 적힌 총 금액 $X$가 주어진다.
둘째 줄에는 영수증에 적힌 구매한 물건의 종류의 수 $N$이 주어진다.
$N$개의 줄에는 각 물건의 가격 $a$와 개수 $b$가 공백을 사이에 두고 주어진다.
구매한 물건의 가격과 개수로 계산한 총 금액이 영수증에 적힌 총 금액과 일치하면 Yes를 출력한다. 
일치하지 않는다면 No를 출력한다.
*/

#include <stdio.h>
int main(void)
{
    int X, N;
    scanf("%d", &X);
    scanf("%d", &N);
    
    int sum = 0;
    for(int i = 0; i < N; i++) {
        int a, b;
        scanf("%d %d", &a, &b);
        sum += a * b;
    }
    
    if (sum == X) {
        printf("Yes\n");
    }    
    else {
        printf("No\n");
    }
    return 0;
}