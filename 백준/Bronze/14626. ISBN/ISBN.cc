#include <stdio.h>
int main(void) 
{
    char ISBN[14];
    int sum = 0;
    int star = -1;
    
    scanf("%s", ISBN);
    
    for(int i = 0 ; i < 13; i++) {
        if (ISBN[i] == '*') {
            star = i;
            continue;
        }
        
        int num = ISBN[i] - '0';
        
       
        if (i % 2 == 0) {
            sum += num;
        } else if (i % 2 == 1){
             sum += 3 * num;
        }
    }
    
    for (int j = 0; j <= 9; j++) {
        int s = sum;
        
        if (star % 2 == 0) {
            s += j;
        } else if (star % 2 == 1) {
            s += 3 * j;
        }
        
        if (s % 10 == 0) {
            printf("%d\n", j);
            break;
        }
    }
    
    
    return 0;
}