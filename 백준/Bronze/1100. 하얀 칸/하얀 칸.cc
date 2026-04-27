#include<stdio.h>

int main() {
    // 코드 작성
    
    char chess[8][8];
    int count = 0;

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            scanf(" %c", &chess[i][j]);
            
            if (((i + j) % 2 == 0) && chess[i][j] == 'F') {
                    count++;
                
            }
        } 
    }
    
    printf("%d\n", count);
   
    return 0;
}