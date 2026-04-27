#include <stdio.h>
int main(void)
{
    int num1, num2;
    scanf("%d\n %d", &num1, &num2);
    
    int d1 = num2%10;
    int d2 = (num2/10)%10;
    int d3 = num2/100;
   
    printf("%d\n", num1*d1);
    printf("%d\n", num1*d2);
    printf("%d\n", num1*d3);
    printf("%d\n", num1*num2);
    
    return 0;
}