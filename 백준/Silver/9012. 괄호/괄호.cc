#include <stdio.h>

int main() {
    int t;

    scanf("%d", &t);

    for(int i = 0; i < t; i++) {
        char ch[55];
        scanf("%s", ch);

        int count = 0;
        int result = 0;
        
        for (int j = 0 ; ch[j] != '\0'; j++) {
            if (ch[j] == '(') {
                count++;
            } else if (ch[j] == ')') {
                count--;
                if (count < 0) {
                    result = 1;
                    break;
                }
            }
        }

        if (result == 0 && count == 0) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    
    }
    return 0;
}