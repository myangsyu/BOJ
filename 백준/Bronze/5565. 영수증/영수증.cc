#include <stdio.h>
int main(void)
{
    int total;
    int score[10] = {0};
    int sum = 0;
    int result;
    
    scanf("%d", &total);
    
    for(int i = 0; i < 10; i++) {
        scanf("%d", &score[i]);
        sum += score[i];
    }
    
    result = total - sum;
    
    printf("%d\n", result);
    
    return 0;
}