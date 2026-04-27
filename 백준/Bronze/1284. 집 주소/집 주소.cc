#include <stdio.h>
#include <string.h>

int main() {
    // 코드 작성

    char num[10000];
    int count = 0;

    while (1) {
        scanf("%s", num);

        if (strcmp(num, "0") == 0) {
            break;
        }
        
        count = 0;

        for (int i = 0; num[i] != '\0'; i++) {
            if (num[i] == '1') {
                count += 2;
            } else if (num[i] == '0') {
                count += 4;
            } else {
                count += 3;
            }
        }

        count += (strlen(num) - 1);

        count += 2;

        printf("%d\n", count);
    }
    return 0;
}