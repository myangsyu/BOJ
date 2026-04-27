#include <stdio.h>
int main(void)
{
    int num;
    int sum = 0;
    int min = 9999;
    int found = 0;
    
    for (int i = 0; i < 7; i++) {
        scanf("%d", &num);
        if (num % 2 == 1) {
            sum += num;
            if (num < min) {
                min = num;
            }
            found = 1;
            
        }
    }
    
    if (!found) {
        printf("-1\n");
    } else {
        printf("%d\n%d\n", sum, min);
    }
    return 0;
}