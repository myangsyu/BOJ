#include <stdio.h>
int main(void)
{
    int num;
    char ox[81];
    scanf("%d", &num);
    
    for (int i = 0; i < num; i++) {
        scanf("%s", ox);
        
        int total = 0;
        int score = 0;
        
        for (int j = 0; ox[j] != '\0'; j++) {
            if (ox[j] == 'O') {
                score++;
                total += score;
            } else {
                score = 0;
            }
        }
        printf("%d\n", total);
    }
    return 0;
}