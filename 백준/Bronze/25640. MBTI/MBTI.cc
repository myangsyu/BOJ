#include <stdio.h>
int main(void) {
    
    int n;
    char mbti[5];
    char a[5];
    int count = 0;
    
    scanf("%s", mbti);
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        scanf("%s", &a);
        
        int same = 1;
        for (int j = 0; j < 4; j++) {
            if (mbti[j] != a[j]) {
                same = 0;
                break;
            }
        }
        
        if (same == 1) {
            count++;
        }
    }
    
    printf("%d", count);
    return 0;
}
