#include <stdio.h>
#include <string.h>

int main() {
    char board[55];
    char result[55] = "";
    int n;

    scanf("%s", board);
    
    n = strlen(board);

    for (int i = 0; i < n; ) {
        if (board[i] == '.') {
            strcat(result, ".");
            i++;
        } 

        else {
            int count = 0;
            while (i < n && board[i] == 'X') {
                count++;
                i++;
            }

            if (count % 2 != 0) {
                printf("-1\n");
                return 0;
            }
            
            while (count >= 4) {
                strcat(result, "AAAA");
                count -= 4;
            }

            while (count >= 2) {
                strcat(result, "BB");
                count -= 2;
            }
        }
    }

    printf("%s\n", result);
    return 0;
}